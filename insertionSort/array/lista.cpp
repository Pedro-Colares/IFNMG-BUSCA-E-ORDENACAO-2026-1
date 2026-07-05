#include<iostream>
#include "lista.h"

using namespace std;

lista::lista(){
    tamanho=0;
}

bool lista::insere(int x){
    if(tamanho==MAX_SIZE){
        cout<<"Erro: lista cheia.\n";
        return false;
    }

    dado[tamanho] = x;
    tamanho++;
    return true;
}

void lista::remover(int x){
    int pos = -1;
    for(unsigned i=0; i<tamanho; i++){
        if(dado[i]==x){
            pos = i;
            break;
        }
    }

    if(pos==-1){
        cout<<"Elemento nao encontrado.\n";
        return;
    }

    for(int i=pos; i<tamanho-1; i++){
        dado[i] = dado[i+1];
    }

    tamanho--;  
}

void lista::imprime(){
    if(tamanho==0){
        cout<<"Erro: lista vazia.\n";
        return;
    }

    for(unsigned i=0; i<tamanho; i++){
        cout<< dado[i] << " ";
    }
    cout << endl;

}

void lista::insertionSort(){
    for(int i = 1; i<tamanho; i++){
        int valorNovo = dado[i];
        int j = i-1;

        while(j >= 0 && valorNovo < dado[j]){
            dado[j+1] = dado[j];
            j--;
        }
        dado[j+1] = valorNovo;
    }
}