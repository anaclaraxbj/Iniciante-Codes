#include <bits/stdc++.h>
using namespace std;

int main(){
    double a, b, c;
    cin >> a >> b >> c;
    double f[3]={a,b,c};
    sort(f, f +3, greater<double>());
    if(f[0]>=f[1]+ f[2]){
        cout << "NAO FORMA TRIANGULO" << endl;
    }
    else if(f[0]* f[0]==(f[1]* f[1])+ (f[2]* f[2])){
        cout << "TRIANGULO RETANGULO" << endl;
    }
    else if(f[0]* f[0]>(f[1]* f[1])+ (f[2]* f[2])){
        cout << "TRIANGULO OBTUSANGULO" << endl;
    }
    else if(f[0]* f[0]<(f[1]* f[1])+ (f[2]* f[2])){
        cout << "TRIANGULO ACUTANGULO" << endl;
    }
     if(f[0]== f[1] && f[1] == f[2]){
        cout << "TRIANGULO EQUILATERO" << endl;
    }
    else if(f[0]== f[1] || f[1] == f[2] || f[0]== f[2]){
        cout << "TRIANGULO ISOSCELES" << endl;
    }
    return 0;
}