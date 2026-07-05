#ifndef MERGESORT_H
#define MERGESORT_H

#include<vector>

using namespace std;

void mergeSort(vector<int>& L, int esq, int dir, vector<int>& temp);
void merge(vector<int>& L, int esq, int meio, int dir, vector<int>& temp);

#endif 