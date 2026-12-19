#include <bits/stdc++.h>

using namespace std;

int main(){
    int a;
    cin >> a;
    int matriz[a][a];
    for(int i=0; i<a; i++){
        for(int j=0; j<a; j++){
            cin >> matriz[i][j];
        }
    }

    int maior=-100;
    for(int i=0; i<a; i++){
        
        for(int j=0; j<a; j++){
           int lin=0;
           for(int k=0; k< a; k++){
            lin += matriz[i][k];
           }
           int col=0;
           for(int k=0; k< a; k++){
            col+= matriz[k][j];
           }
           int resu= lin + col- 2* matriz[i][j];
           maior= max(maior, resu);
        }
        }
        cout << maior << endl;
    return 0;
}
