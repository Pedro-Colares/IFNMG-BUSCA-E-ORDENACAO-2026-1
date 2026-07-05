#include<iostream>
#include "lista.h"

using namespace std;

int main(){
    lista list;
    list.insere(20);
    list.insere(4);
    list.insere(14);
    list.insere(7);
    list.insere(25);
    list.insere(32);
    list.insere(17);
    list.insere(8);

    cout<<"Antes da ordenacao: ";
    list.imprime();

    list.insertionSort();
    cout<<"Depois da ordenacao: ";
    list.imprime();

    return 0;
}