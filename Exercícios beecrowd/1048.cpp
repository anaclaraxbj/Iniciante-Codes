#include <bits/stdc++.h>
using namespace std;

int main(){
    double sal;
    int perc;
    double novo;
    double rea;
    cin >> sal;
    if(sal>=0 && sal<= 400.00){
        rea= sal * 0.15;
        novo= sal + rea;
        perc= 15;
    }
    if(sal>=400.01 && sal<= 800.00){
        rea= sal * 0.12;
        novo= sal + rea;
        perc= 12;
    }
    if(sal>=800.01 && sal<= 1200.00){
        rea= sal * 0.10;
        novo= sal + rea;
        perc= 10;
    }
    if(sal>=1200.01 && sal<= 2000.00){
        rea= sal * 0.07;
        novo= sal + rea;
        perc= 7;
    }
    if(sal> 2000.00){
        rea= sal * 0.04;
        novo= sal + rea;
        perc= 4;
    }
    cout << "Novo salario: " << fixed << setprecision(2) << novo << endl;
    cout << "Reajuste ganho: " << fixed << setprecision(2) << rea << endl;
    cout << "Em percentual: " << perc << " %" << endl;
    return 0;
}