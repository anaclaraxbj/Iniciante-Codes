#include <bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin >> n;
   string val;
   int soma[6]={2,5,4,7,6,3};
   int aux=0;
   
   for(int i=0; i<n ; i++){
      cin >> val;
      for(int j=0; j<val.size(); j++){
        if(val.at(j)=='1'){
            aux +=soma[0];
        }
        if(val.at(j)=='2'|| val.at(j)=='3'|| val.at(j)=='5'){
            aux+=soma[1];
        }
        if(val.at(j)=='7'){
            aux+=soma[5];
        }
        if(val.at(j)=='4'){
            aux+=soma[2];
        }
        if(val.at(j)=='8'){
            aux+=soma[3];
        }
        if(val.at(j)=='9'|| val.at(j)=='0'|| val.at(j)=='6'){
            aux+=soma[4];
        }
      }
      cout << aux << " leds" << endl;
      aux=0;
   }
 
    return 0;
}
