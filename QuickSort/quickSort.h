#ifndef QUICKSORT_H
#define QUICKSORT_H

#include<vector>
using namespace std;

void quickSort(vector<int>& L, int e, int d);
int Partition(vector<int>& L, int e, int d);
void swap(int &a, int &b);

#endif