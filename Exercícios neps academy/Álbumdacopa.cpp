#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    int x[m];
    for(int i=0; i<m ; i++){
        cin >> x[i];
    }
    int temp;
    for(int i=1; i<m ; i++){
            for(int j=1; j<m; j++){
             if(x[j-1]> x[j]){
                temp=x[j-1];
                x[j-1]= x[j];
                x[j]= temp;
             }
            }
    }
    int resu= 0;
    for(int i=0; i<m; i++){
        if(x[i]!= x[i+1]){
            resu++;
        }
    }
    resu= n-resu;
    cout << resu << endl;
return 0;
}
