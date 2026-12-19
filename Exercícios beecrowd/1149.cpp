#include <bits/stdc++.h>
using namespace std;

int main() {
    int a;
    cin >> a;
    while(true){
        int n;
        cin >> n;
        if(n<=0){
            continue;
        }
        int soma=0;
        for(int i=0; i<n; i++){
            soma += a+i;
        }
        cout << soma << endl;
        break;
    }
    
    return 0;
}
