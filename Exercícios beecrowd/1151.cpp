#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int mat[n];
    mat[0]=0;
    mat[1]=1;
    for(int i=2; i<n; i++){
        mat[i]=(mat[i-2]+ mat[i-1]);
    }
    for(int i=0; i<n-1; i++){
       cout << mat[i] << " ";
    }
    cout << mat[n-1] << endl;
    return 0;
}
