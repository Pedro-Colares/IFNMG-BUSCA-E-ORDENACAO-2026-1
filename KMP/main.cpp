#include "kmp.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

void limparEntrada() {
    char c;
    while (cin.get(c) && c != '\n');
}

int menu() {
    vector<string> livros = {
        "Dom Casmurro",
        "Iracema",
        "O Cortiço"
    };

    int escolha = 0;

    cout << "Escolha um livro:\n";

    for (int i = 0; i < livros.size(); i++) {
        cout << i + 1 << " - " << livros[i] << endl;
    }

    while (true) {
        cout << "Opcao: ";

        if (cin >> escolha && escolha >= 1 && escolha <= livros.size()) {
            limparEntrada();
            return escolha;
        }

        cin.clear();
        limparEntrada();
        cout << "Opcao invalida!\n";
    }
}

string carregarLivro(int escolha) {
    vector<string> caminhos = {
        "livros/Dom_Casmurro.txt",
        "livros/Iracema.txt",
        "livros/O_Cortiço.txt"
    };

    ifstream arquivo(caminhos[escolha - 1]);

    if (!arquivo.is_open()) {
        return "";
    }

    ostringstream buffer;
    buffer << arquivo.rdbuf();

    return buffer.str();
}

int main() {

    while (true) {

        int escolha = menu();

        string texto = carregarLivro(escolha);

        if (texto.empty()) {
            cout << "Erro ao abrir o livro.\n";
            continue;
        }

        string padrao;

        cout << "\nDigite o padrao: ";
        getline(cin, padrao);

        cout << "\nResultado da busca:\n\n";

        KMP(texto, padrao);

        int opcao;

        cout << "\n0 - Sair\n";
        cout << "1 - Nova busca\n";
        cout << "Opcao: ";

        cin >> opcao;
        limparEntrada();

        if (opcao == 0)
            break;
    }

    return 0;
}