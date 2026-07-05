#include "HeapSort.h"
#include<iostream>

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void createHeap(vector<int>& L){

    int n = L.size();
    for(int i=n/2-1; i>=0; i--){
        Heapify(L, i, n);
    }

}

void Heapify(vector<int>& L, int i, int n){

    int maior = i;
    int esq = 2*i + 1;
    int dir = 2*i + 2;

    if(esq < n && L[esq] > L[maior])
        maior = esq;

    if(dir < n && L[dir] > L[maior])
        maior = dir;

    if(maior != i){
        swap(L[i], L[maior]);
        Heapify(L, maior, n);
    }
}

void HeapSort(vector<int>& L){

    createHeap(L);
    for(int i=L.size()-1; i>0 ; i--){
        swap(L[0],L[i]);
        Heapify(L,0, i);
    }

}
