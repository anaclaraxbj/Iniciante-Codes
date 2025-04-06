#include <bits/stdc++.h>

using namespace std;

int jogo(int a, int d){
   return (a+d)%2;
}

int main(){
    int B, C;
    cin >> B >> C;
    if (jogo(B,C) == 0){
        cout << "Bino" << endl;
    }
    else{
        cout << "Cino" << endl;
    }
    return 0;
}
