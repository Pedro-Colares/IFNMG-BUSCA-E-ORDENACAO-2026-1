#include<iostream>
#include "HeapSort.h"

using namespace std;

int main(){

    vector<int> L = {58, 98, 62, 50, 2, 70, 94};

    cout << "Lista original: ";
    for(int i=0; i<L.size(); i++){
        cout << L[i] << " ";
    }

    HeapSort(L);
    cout << "\nLista ordenada: ";
    for(int i=0; i<L.size(); i++){
        cout << L[i] << " ";
    }
    cout << endl;
    
}