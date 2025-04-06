#include <bits/stdc++.h>
using namespace std;

int main(){

    int mat[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin >> mat[i][j];
        }
    }
    int col0=0, col1=0, col2=0;
    for(int i=0; i<3;i++){
        col0 += mat[i][0];
    }
    for(int i=0; i<3;i++){
        col1 += mat[i][1];
    }
    for(int i=0; i<3;i++){
        col2 += mat[i][2];
    }
    cout << "Coluna 0: " << col0 << endl;
    cout << "Coluna 1: " << col1 << endl;
    cout << "Coluna 2: " << col2 << endl;
    return 0;

}