#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int mat[n][n];
    int soma=0, soma1=0;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> mat[i][j];
            soma+= mat[i][j];
        }
    }
int somalinha=0;
        for(int j=0; j<n; j++){
            somalinha+= mat[0][j];
        }

        int somacoluna=0;
        for(int i=0; i<n; i++){
            somacoluna+= mat[i][0];
        }
        int diagonal=0;
        for(int i=0; i<n; i++){
            diagonal+= mat[i][n-i-1];
        }
        int diagonal1=0;
        for(int i=0; i<n; i++){
            diagonal1+= mat[i][i];
        }
        int total=0;
        if(somacoluna==somalinha && somalinha==diagonal && diagonal==diagonal1){
            total= somalinha;
        }
        else{
            total= -1;
        }

    cout << total << endl;
   
    return 0;
}
