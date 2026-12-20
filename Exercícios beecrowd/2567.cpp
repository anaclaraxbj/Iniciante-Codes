#include<bits/stdc++.h>
using namespace std;

int main(){
   int n;
   while(cin >> n){
        int v[n], a=0, k[n], b=0;
    for(int i=0; i<n; i++){
        cin >> v[i];
        a++;
        if(a==2){
            a=0;
            k[b]=v[i-1];
            k[b+1]=v[i];
            b=b+2;
        }
    }
    int dia=0;
    for(int i=0; i <b; i++){
        if(k[i]< k[i+2]){
           dia+= k[i+2]- k[i];
        }
        else{
            dia+= k[i]- k[i+2];
        }
    }
cout << dia << endl;
}
return 0;

}
