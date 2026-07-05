#include "mergeSort.h"
#include<iostream>
#include<chrono>

using namespace std;

void merge(vector<int>& L, int esq, int meio, int dir, vector<int>& temp){
    int i = esq;
    int j = meio;
    for(int k = esq; k < dir; k++){
        if(i < meio && (j >= dir || L[i] <= L[j])){
            temp[k] = L[i];
            i++;
        } else {
            temp[k] = L[j];
            j++;
        }
    }
}

void mergeSort(vector<int>& L, int esq, int dir, vector<int>& temp){
    if(esq < dir-1){
        int meio = (esq + dir) / 2;
        mergeSort(L, esq, meio, temp);
        mergeSort(L, meio, dir, temp);
        merge(L, esq, meio, dir, temp);
        for(int k = esq; k < dir; k++){
            L[k] = temp[k];
        }
    }
}

int main(){
    auto start = chrono::high_resolution_clock::now();

    vector<int> L = {80, 81, 82, 83, 87, 92, 9, 19, 20, 22, 25};
    vector<int> temp(L.size());

    cout << "Lista original: ";
    for(int num: L){
        cout << num << " ";
    }
    cout << endl;

    mergeSort(L, 0, L.size(), temp);
    cout << "Lista ordenada: ";
    for(int num: L){
        cout << num << " ";
    }
    cout << endl;

    auto end = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout << "Tempo de execução: " << duration.count() << " microsegundos" << endl;

    return 0;
}