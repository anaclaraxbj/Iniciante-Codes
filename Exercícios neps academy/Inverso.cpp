#include <bits/stdc++.h>
using namespace std;

int main(){
    int v[10];
    for(int i=0; i<10; i++){
        cin >> v[i];
    }
    cout << v[9] << endl;
    int a=8;
    for(int i=1; i<10; i++){
        cout << v[a] << endl;
        a= a-1;
    }
        return 0;
}