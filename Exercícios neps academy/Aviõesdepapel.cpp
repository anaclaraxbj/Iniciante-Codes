#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int c, p, f, calculo;
    cin>> c >> p >> f;

    calculo= (p/f)/c;
    
    if (calculo >= 1){ 
    cout << "S"<<  endl;
    }
    
    else {
            cout << "N"<<  endl;
        }

    return 0;
}