#ifndef HEAPSORT_H
#define HEAPSORT_H

#include<vector>

using namespace std;

void swap(int &a, int &b);
void createHeap(vector<int>&  L);
void Heapify(vector<int>& L, int i, int n);
void HeapSort(vector<int>& L);

#endif