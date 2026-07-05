#include "AhoCorasick.h"
#include<queue>
#include<iostream>

using namespace std;

No::No(){
    for(int i=0; i<ALFABETO; i++){
        filhos[i] = -1;
    }
    sufixo = -1;
}

AhoCorasick::AhoCorasick(){
    trie.push_back(No());
    trie[0].sufixo = 0;
}

void AhoCorasick::inserirPadrao(string padrao){

    int estadoAtual = 0;

    for(char c : padrao){
        int indice = (unsigned char)c;
        if(trie[estadoAtual].filhos[indice] == -1){
            trie[estadoAtual].filhos[indice] = trie.size();
            trie.push_back(No());
        }

        estadoAtual = trie[estadoAtual].filhos[indice];
    }

    trie[estadoAtual].padroes.push_back(padrao);
}

void AhoCorasick::construirLinksSufixo(){

    queue<int> q;
    for(int i = 0; i < ALFABETO; i++){
        int filho = trie[0].filhos[i];

        if(filho != -1){
            trie[filho].sufixo = 0;
            q.push(filho);
        }
        else{
            trie[0].filhos[i] = 0;
        }
    }

    while(!q.empty()){
        int estadoAtual = q.front();
        q.pop();

        for(int i = 0; i < ALFABETO; i++){
            int filho = trie[estadoAtual].filhos[i];

            if(filho != -1){
                q.push(filho);
                int estadoSufixo = trie[estadoAtual].sufixo;
                trie[filho].sufixo = trie[estadoSufixo].filhos[i];
                for(const string& padrao :
                    trie[trie[filho].sufixo].padroes){

                    trie[filho].padroes.push_back(padrao);
                }
            }else{
                trie[estadoAtual].filhos[i] =
                    trie[trie[estadoAtual].sufixo].filhos[i];
            }
        }
    }
}

void AhoCorasick::buscar(const string& texto) {
    int estadoAtual = 0;
    int total = 0;

    for (size_t i = 0; i < texto.size(); i++) {
        int indice = (unsigned char)texto[i];
        estadoAtual = trie[estadoAtual].filhos[indice];

        for(const string& padrao : trie[estadoAtual].padroes){

            cout << "Padrao \"" << padrao << "\" encontrado na posicao " << i - padrao.size() + 1 << endl;
            total++;
        }
    }

    cout << "\nTotal de ocorrencias: " << total << endl;
}

