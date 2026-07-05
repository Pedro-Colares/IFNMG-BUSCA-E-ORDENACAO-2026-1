#include "Lista.h"
#include<iostream>

using namespace std;

int main(){

    Lista lista;
    lista.remover(50);
    lista.inserir(12);
    lista.inserir(20);
    lista.inserir(7);
    lista.inserir(23);
    lista.inserir(3);
    lista.inserir(18);
    lista.inserir(6);
    lista.inserir(34);
    lista.inserir(8);
    lista.inserir(25);
    lista.imprimir();

    lista.remover(6);
    lista.remover(23);
    lista.remover(30);
    lista.remover(8);
    lista.remover(100);
    
    cout<<"Lista antes da ordenacao: ";
    lista.imprimir();
    cout<<"Lista depois da ordenacao: ";
    lista.insertionSort();
    lista.imprimir();
    
    return 0;

}