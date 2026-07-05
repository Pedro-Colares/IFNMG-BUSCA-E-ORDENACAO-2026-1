#include "AhoCorasick.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

void limparEntrada() {
    char c;
    while (cin.get(c) && c != '\n') {
    }
}

int mostrarMenu() {
    vector<string> livros = {
        "Dom Casmurro",
        "Iracema",
        "O Cortico"
    };

    cout << "Escolha um livro para buscar palavras:\n";
    for (size_t i = 0; i < livros.size(); ++i) {
        cout << "  " << (i + 1) << ". " << livros[i] << "\n";
    }

    int escolha = 0;

    while (escolha < 1 || escolha > static_cast<int>(livros.size())) {
        cout << "Digite o numero do livro (1-" << livros.size() << "): ";

        if (!(cin >> escolha)) {
            cin.clear();
            limparEntrada();
            escolha = 0;
            cout << "Entrada invalida. Tente novamente.\n";
            continue;
        }

        if (escolha < 1 || escolha > static_cast<int>(livros.size())) {
            cout << "Opcao invalida. Tente novamente.\n";
        }
    }

    limparEntrada();
    return escolha;
}

string carregarTextoDoLivro(int opcao) {
    vector<string> caminhos = {
        "livros/Dom_Casmurro.txt",
        "livros/Iracema.txt",
        "livros/O_Cortiço.txt"
    };

    if (opcao < 1 || opcao > static_cast<int>(caminhos.size())) {
        return "";
    }

    ifstream arquivo(caminhos[opcao - 1]);

    if (!arquivo.is_open()) {
        cerr << "Erro ao abrir o arquivo: " << caminhos[opcao - 1] << "\n";
        return "";
    }

    ostringstream conteudo;
    conteudo << arquivo.rdbuf();

    return conteudo.str();
}

vector<string> lerPadroes() {
    
    vector<string> padroes;
    string padrao;
    int quantidade;

    cout << "Quantos padroes deseja buscar? ";

    while (!(cin >> quantidade) || quantidade <= 0) {
        cin.clear();
        limparEntrada();
        cout << "Quantidade invalida. Digite um numero maior que 0: ";
    }

    limparEntrada();

    cout << "\nDigite os " << quantidade << " padroes:\n";

    for (int i = 0; i < quantidade; i++) {
        cout << "Padrao " << (i + 1) << ": ";
        getline(cin, padrao);
        padroes.push_back(padrao);
    }

    return padroes;
}

int main() {
    while (true) {
        int escolhaLivro = mostrarMenu();
        string texto = carregarTextoDoLivro(escolhaLivro);

        if (texto.empty()) {
            cerr << "Nao foi possivel carregar o texto do livro selecionado.\n";
            continue;
        }

        vector<string> padroes = lerPadroes();

        if (padroes.empty()) {
            cout << "Nenhum padrao informado.\n";
            continue;
        }

        AhoCorasick automato;

        for (const string& padrao : padroes) {
            automato.inserirPadrao(padrao);
        }

        automato.construirLinksSufixo();

        cout << "\nBuscando padroes no texto...\n";
        automato.buscar(texto);

        int opcao;
        cout << "\nDigite 0 para encerrar ou qualquer outro numero para fazer outra busca: ";
        cin >> opcao;
        limparEntrada();

        if (opcao == 0) {
            cout << "Programa encerrado.\n";
            break;
        }
    }

    return 0;
}