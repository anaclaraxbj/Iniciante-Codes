#include <bits/stdc++.h>
using namespace std;

int main (){
    int n;
    cin >> n;
    int vet[n];
    for(int i=0; i<n; i++){
        cin >> vet[i];
    }
    int a=0;
    int x;
    cin >> x;
    for(int i=0; i<n; i++){
        if(vet[i]== x){
            a=1;
        }
    }
    if (a == 1){
        cout << "pertence" << endl;
    }
    else{
    cout << "nao_pertence" << endl;
    }
    return 0;
}