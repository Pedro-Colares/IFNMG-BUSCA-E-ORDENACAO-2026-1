#ifndef AHOCORASICK_H
#define AHOCORASICK_H

#include <string>
#include <vector>

const int ALFABETO = 256;

using namespace std;

struct No {
    int filhos[ALFABETO];
    int sufixo;
    vector<string> padroes;

    No();
};

struct Resultado {
    string padrao;
    int quantidade;
    vector<int> posicoes;
};

class AhoCorasick {
public:
    AhoCorasick();
    void inserirPadrao(string padrao);
    void construirLinksSufixo();
    void buscar(const string& texto);
    void mostrarResultados();

private:
    vector<No> trie;
    vector<Resultado> resultados;
};

#endif