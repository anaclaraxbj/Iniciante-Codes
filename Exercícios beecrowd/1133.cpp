
#include <bits/stdc++.h>
using namespace std;

int main(){
    int x, y;
   cin >> x >> y;

   int menor= min(x,y);
   int maior= max(x,y);
  
   for(int i=menor+ 1; i<maior; i++){
    if(i%5==2 || i%5==3){
        cout << i << endl;
    }
   }
    return 0;
}
