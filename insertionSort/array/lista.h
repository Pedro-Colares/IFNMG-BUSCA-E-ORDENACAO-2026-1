#ifndef LISTA_H
#define LISTA_H

#define MAX_SIZE 100

class lista{

private:
    int dado[MAX_SIZE];
    int tamanho;
    
public:
   lista();
   bool insere(int x);
   void remover(int x);
   void insertionSort();
   void imprime();

};

#endif