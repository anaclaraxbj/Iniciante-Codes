#include <bits/stdc++.h>
using namespace std;

int main(){

    int mat[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin >> mat[i][j];
        }
    }
    int col0, linha1;
    for(int i=0; i<3;i++){
        col0 = mat[i][0];
    }
    for(int j=0; j<3;j++){
        linha1 = mat[1][j];
    }
    
    cout << "Coluna 0: " << col0 << endl;
    cout << "Linha 1: " << linha1 << endl;
    
    return 0;

}