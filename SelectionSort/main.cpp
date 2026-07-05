#include "SelectionSort.h"
#include<iostream>
#include<vector>

using namespace std;


int main(){
    vector<int> L = {22, 81, 82, 19, 25, 80, 87, 9, 92, 20, 83};
    cout << "Lista original: ";
    for(int i=0; i<L.size(); i++){
        cout << L[i] << " ";
    }

    selectionSort(L);
    cout << "\nLista ordenada: ";

    for(int i=0; i<L.size(); i++){
        cout << L[i] << " ";
    }
    cout << endl;
    
    
}