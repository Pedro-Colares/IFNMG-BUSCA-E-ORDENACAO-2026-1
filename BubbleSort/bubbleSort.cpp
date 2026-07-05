#include "bubbleSort.h"
#include<iostream>

using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void bubbleSort(vector<int>& L){
    bool mudou = true;
    int temp = L.size();
    int aux = temp - 1;
    while(mudou){
        mudou = false;
        for(int i=0; i<temp-1; i++){
            if(L[i] > L[i+1]){
                swap(L[i], L[i+1]);
                mudou = true;
                aux = i;
            }
        }
        temp = aux + 1;
    }
}

int main(){

    vector<int> L = {76, 90, 19, 108, 5, 23, 24, 15, 45, 8};
    cout << "Lista original: ";
    for(int num: L){
        cout << num << " ";
    }
    cout << endl;

    cout << "Lista ordenada: ";
    bubbleSort(L);
    for(int num: L){
        cout << num << " ";
    }
    cout << endl;

}