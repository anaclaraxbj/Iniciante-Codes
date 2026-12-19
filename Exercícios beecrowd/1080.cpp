#include <bits/stdc++.h>
using namespace std;

int main(){
   int a[100];
    for(int i=0; i<100; i++){
      cin >> a[i];
    }
    int maior=-100, pos=0;
    for(int i=0; i<100; i++){
        if(a[i]> maior){
            maior=a[i];
            pos=i+1;
        }
      }
      cout << maior << endl;
      cout << pos << endl;
    return 0;
}