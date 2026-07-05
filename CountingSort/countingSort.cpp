#include<iostream>
#include "countingSort.h"

using namespace std;

void countingSort(vector<int>& L, int tam, int max){
    vector<int> C(max+1, 0);
    vector<int> B(tam, 0);

    for(int i=0; i<tam; i++){
        C[i] = 0;
    }

    for(int i=0; i<tam; i++){
        C[L[i]]++;
    }

    for(int i=1; i<=max; i++){
        C[i] += C[i-1];
    }

    for(int i=0; i<tam; i++){
        B[C[L[i]]-1] = L[i];
        C[L[i]]--;
    }

    for(int i=0; i<tam; i++){
        L[i] = B[i];
    }
}

int main(){
    vector<int> L = {80, 81, 82, 83, 87, 92, 9, 19, 20, 22, 25};
    int tam = L.size();
    int max = 100;

    cout << "Lista original: ";
    for(int i=0; i<tam; i++){
        cout << L[i] << " ";
    }
    cout << endl;

    cout << "Lista ordenada: ";
    countingSort(L, tam, max);
    for(int i=0; i<tam; i++){
        cout << L[i] << " ";
    }
    cout << endl;

    return 0;
}