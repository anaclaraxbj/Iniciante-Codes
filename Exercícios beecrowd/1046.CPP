#include <bits/stdc++.h>
using namespace std;

int main(){
    int i, f;
    cin >> i >> f;
    if(i>f){
        int hora1=24-i;
        hora1= hora1+f;
        cout << "O JOGO DUROU " << hora1 << " HORA(S)" << endl;
    }
    else if(i==f){
        cout << "O JOGO DUROU " << 24 << " HORA(S)" << endl;
    }
    else{
        int hora2= f-i;
        cout << "O JOGO DUROU " << hora2 << " HORA(S)" << endl;
    }
    return 0;
}