#include "Lista.h"
#include<iostream>

using namespace std;

Lista::Lista(){
    inicio = nullptr;
}

Lista::~Lista(){

}

void Lista::inserir(int x){

    cout << "Inserindo: " << x << endl;
    No* novo = new No{x, nullptr};

    if(inicio==nullptr){
        inicio = novo;
    }else{
        No* aux = inicio;

        while(aux->prox != nullptr){
            aux = aux->prox;
        }
        aux->prox = novo;
    }

}

void Lista::remover(int x){

    if(inicio==nullptr){
        cout<<"Lista vazia.\n";   
        return;
    }

    //Caso 1: remover o primeiro no
    if(inicio->valor == x){

        cout << "Removendo: " << x << endl;

        No* aux = inicio;
        inicio = inicio->prox;
        delete aux;
        return;

    }

    //Caso 2: remover no meio ou no fim
    No *anterior = inicio;
    No* atual = inicio->prox;

    while(atual != nullptr && atual->valor != x){
        anterior = atual;
        atual = atual->prox;
    }

    //Se encontrou
    if(atual != nullptr){
        cout << "Removendo: " << x << endl;
        anterior->prox = atual->prox;
        delete atual;
    }else{
        cout << "Valor " << x << " nao encontrado na lista." << endl;
    }

}

void Lista::insertionSort(){

        if(inicio==nullptr || inicio->prox == nullptr)return;

        No* ordenada = nullptr;

        while(inicio!=nullptr){

            No* atual = inicio;
            inicio = inicio->prox;

            if(ordenada==nullptr || atual->valor < ordenada->valor){
                atual->prox = ordenada;
                ordenada = atual;
            }else{
                No* aux = ordenada;
                while(aux->prox!=nullptr && aux->prox->valor < atual->valor){
                    aux = aux->prox;
                }

                atual->prox = aux->prox;
                aux->prox = atual;
            }
        }

        inicio = ordenada;

}     

void Lista::imprimir(){

    if(inicio==nullptr){
        cout<<"Lista vazia.\n";
        return;
    }

    No* atual = inicio;
    cout<<"[";
    while(atual!=nullptr){

        cout<<atual->valor << " -> ";
        atual = atual->prox;

    }
    cout<<"NULL";
    cout<<"]"<<endl;
}