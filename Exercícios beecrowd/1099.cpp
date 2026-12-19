#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int x, y;
   
    for(int i=0; i<n; i++){
        cin >> x >> y;
        int soma=0;
        int menor= min(x,y);
        int maior= max(x,y);
    
        for(int b=menor; b<maior; b++){
            if(b % 2 != 0){
                soma+=b;
            }
        }
        cout << soma << endl;
    }
    
    return 0;
}