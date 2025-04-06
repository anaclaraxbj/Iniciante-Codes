#include <bits/stdc++.h>
using namespace std;

int main (){
  int x;
  int par[5];
  int impar[5];
  int p=0, i=0;
  for (int j = 0; j < 15; j++){
    cin >> x;
    
    if(x % 2 == 0){
        par[p] = x;
        p++;
        if(p == 5){
           
            for(int k = 0; k < 5; k++){
                cout << "par[" << k << "] = " << par[k] << endl;
            }
            p = 0;
        }
    }
    else{
        impar[i] = x;
        i++;
        if(i == 5){
            
            for(int k = 0; k < 5; k++){
                cout << "impar[" << k << "] = " << impar[k] << endl;
            }
            i = 0;
        }
    }
}


for (int j = 0; j < i; j++){
    cout << "impar[" << j << "] = " << impar[j] << endl;
}
for (int j = 0; j < p; j++){
    cout << "par[" << j << "] = " << par[j] << endl;
}

return 0;
}