#include "quickSort.h"
#include<iostream>
#include<vector>

using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b; 
    b = temp;
}

int Partition(vector<int>& L, int e, int d){
    int pivo = L[d];
    int centro = e;
    for(int i=e; i<d; i++){
        if(L[i] < pivo){
            swap(L[centro], L[i]);
            centro++;
        }
    }
    swap(L[centro], L[d]);
    return centro;
}

void quickSort(vector<int>& L, int e, int d){
    if(e<d){
        int p = Partition(L, e, d);
        quickSort(L, e, p-1);
        quickSort(L, p+1, d);
    }
}

int main(){
    vector<int> L = {64, 34, 25, 12, 22, 11, 90};
    int n = L.size();

    cout << "Lista original: ";
    for(int i=0; i<n; i++){
        cout << L[i] << " ";
    }

    cout << "\nLista ordenada: ";
    quickSort(L, 0, n-1);
    for(int i=0; i<n; i++){
        cout << L[i] << " ";
    }
    
    cout <<endl;
    return 0;
}