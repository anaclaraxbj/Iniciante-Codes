#include <bits/stdc++.h>
using namespace std;

int main(){
    double vet[6];
    int total=0;
    double media=0;
    for(int i=0; i<6; i++){
        cin >> vet[i];
        if (vet[i]>0){
            total ++;
            media+= vet[i] ;
        }
    }
    media= media/total;
    cout << total << " valores positivos" << endl;
    cout << fixed << setprecision(1) << media << endl;
    return 0;
}