#include <bits/stdc++.h>
using namespace std;

int main(){    	
    int n, contador=0;
    string g,c;
    cin >> n;
    cin>> g;
    cin >> c;
    
    for (int i=0; i<n ;i++){
        if (g[i]== c[i]){
            contador++;
        }
        }
        cout << contador;
    return 0;
}

