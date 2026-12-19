
#include <bits/stdc++.h>
using namespace std;

int main(){
   while(true){
    int x, y;
   cin >> x >> y;
   if(x==0 || y==0){
    break;
   }
   if(x>0 && y>0){
    cout << "primeiro" << endl;
   }
   if(x>0 && y<0){
    cout << "quarto" << endl;
   }
   if(x<0 && y<0){
    cout << "terceiro" << endl;
   }
   if(x<0 && y>0){
    cout << "segundo" << endl;
   }
   }
    return 0;
}
