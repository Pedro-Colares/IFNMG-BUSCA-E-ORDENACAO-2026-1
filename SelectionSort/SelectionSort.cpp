#include "SelectionSort.h"
#include<iostream>

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void selectionSort(vector<int>& L){

    for(int i=0; i<L.size()-1; i++){
        int min = i;
        for(int j=i+1; j<L.size(); j++){
            if(L[j] < L[min]){
                min = j;
            }
        }
        swap(L[i], L[min]);
    }
    
}