#include <bits/stdc++.h>
using namespace std;

int main(){
    int mat[3][3];
    for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
            cin >> mat[i][j];
        }
    }

    int linha1=0; 
    int linha2=0; 
    int linha3=0;
    for(int j=0;j<3;j++){
        linha1 += mat[0][j];
    }
    for(int j=0;j<3;j++){
        linha2 += mat[1][j];
    }
    for(int j=0;j<3;j++){
        linha3 += mat[2][j];
    }
    cout << "Linha 0: " << linha1 << endl;
    cout << "Linha 1: " << linha2 << endl;
    cout << "Linha 2: " << linha3 << endl;
    return 0;

}