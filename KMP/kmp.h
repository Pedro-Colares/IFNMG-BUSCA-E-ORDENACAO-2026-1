#ifndef KMP_H
#define KMP_H

#include<vector>
#include<string>

using namespace std;

const int ALFABETO = 256;
vector<vector<int>> failureFunction(string p);
void KMP(string texto, string padrao);
int KMPParaComparacao(string texto, string padrao);

#endif