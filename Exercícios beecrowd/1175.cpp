#include <bits/stdc++.h>
using namespace std;

int main (){
    int vet[20];
    for (int i=0; i<20; i++){
        cin >> vet[i];
    }
    int a=20;
    for (int i=0; i<20; i++){
        a = a -1;
        cout << "N[" << i << "] = " << vet[a] << endl;
    }

    return 0;
}