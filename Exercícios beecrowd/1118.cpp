
#include <bits/stdc++.h>
using namespace std;

int main(){
    double x=0, y=0;
  while(true){
     while(true){
    cin >> x;
    if(x>=0.0 && x<=10.0){
       
        break;
    }
    else{
        cout << "nota invalida" << endl;
        continue;
    }
}
   while(true){
    cin >> y;
    if(y>=0.0 && y<=10.0){
        
        break;
    }
    else{
        cout << "nota invalida" << endl;
        continue;
    }
   }
   double media= (x +y)/2;
   cout << "media = " << fixed << setprecision(2) << media << endl;

   int s;

   while(true){
   cout << "novo calculo (1-sim 2-nao)" << endl;
   cin >> s;
   if(s==1 || s==2){
    break;
   }
  }
  if(s==1){
    continue;
  }
  else if(s==2){
    break;
  }
}
    return 0;
}
