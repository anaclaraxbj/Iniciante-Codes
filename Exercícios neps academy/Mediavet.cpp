#include <bits/stdc++.h>
using namespace std;

int main(){
    double x;
    cin >> x;
    double v[100000];
    for(int i=0;i<x;i++){
        cin>> v[i];
    }
   double soma=0;
   for(int i=0;i<x;i++){
   soma += v[i];
}
double total= soma/x;
cout << fixed << setprecision(2) << total << endl;
   return 0;
}
