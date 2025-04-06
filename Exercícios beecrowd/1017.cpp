#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    double t, km, litro, distancia;
    cin>> t >>km;
    distancia= km * t;
    litro = distancia/12;
    cout<< fixed<< setprecision(3)<< litro<< endl;
    
    return 0;
}
