#ifndef LISTA_H
#define LISTA_H

class Lista{

private:
   struct No{
    int valor;
    No* prox;
   };

   No* inicio;

public:
   Lista();
   ~Lista();

   void inserir(int x);
   void remover(int x);
   void imprimir();
   void insertionSort();

};
#endif