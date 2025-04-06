#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int j[n];
    int aux=0;
    for(int i=0; i<n; i++){
        cin >> j[i];
    }
   
    for(int i=0; i<n; i++){
        if(j[i]== 1 && j[i+1]== 0 && j[i+2]== 0){
            aux++;
        }
}
    cout << aux;
    return 0;
}

