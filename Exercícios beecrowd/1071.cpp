#include <bits/stdc++.h>
using namespace std;

int main(){
  int x, y;
  cin >> x >> y;
 int soma=0;
 int menor= min(x,y);
 int maior= max(x,y);

  for(int i=menor+1; i<maior; i++){
    if(i%2 != 0){
        soma+= i;
    }
  }
  cout << soma;
    return 0;
}