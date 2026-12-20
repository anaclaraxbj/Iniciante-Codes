#include<bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin >> n;
   for(int i=0; i<n; i++){
    int a;
    cin >> a;
    int nota[a], temp[a];
    for(int i=0; i<a; i++){
        cin >> nota[i];
        temp[i]= nota[i];
    }
    sort(nota, nota+a);
    int resu=0;
    for(int i=a; i>0; i--){
        if(nota[i]!= temp[i]){
            resu++;
        }
    }
    cout << resu << endl;
   }
return 0;

}
