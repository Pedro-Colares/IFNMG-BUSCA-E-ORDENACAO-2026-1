#include "kmp.h"
#include<iostream>

using namespace std;

vector<vector<int>> failureFunction(string p){

    int m = p.size();
    if(m == 0){
        return {};
    }

    vector<vector<int>> dfa(ALFABETO, vector<int>(m+1, 0));

    dfa[(unsigned char)p[0]][0] = 1;

    int x = 0;
    for(int i=1; i<p.size(); i++){
        for(int c=0; c<ALFABETO; c++){
            dfa[c][i] = dfa[c][x];
        }

        int pc = (unsigned char)p[i];
        dfa[pc][i] = i+1;
        x = dfa[pc][x];
    }
    
    return dfa;
}

void KMP(string texto, string padrao){
    if(padrao.empty()){
        cout << "Padrao vazio. Nenhuma busca realizada." << endl;
        return;
    }

    vector<vector<int>> dfa = failureFunction(padrao);

    int estado = 0;
    int total = 0;

    for(int i=0; i<texto.size(); i++){
        int tc = (unsigned char) texto[i];
        estado = dfa[tc][estado];
        if(estado == padrao.size()){
            cout << "Padrao encontrado na posicao " << i - padrao.size() + 1 << endl;
            total++;
        }
    }

    cout << "Total de ocorrencias: " << total << endl;
}

int KMPParaComparacao(string texto, string padrao){

    if(padrao.empty()){
        return 0;
    }

    vector<vector<int>> dfa = failureFunction(padrao);

    int estado = 0;
    int total = 0;

    for(int i = 0; i < texto.size(); i++){
        int tc = (unsigned char)texto[i];
        estado = dfa[tc][estado];

        if(estado == padrao.size()){
            total++;
        }
    }

    return total;
}