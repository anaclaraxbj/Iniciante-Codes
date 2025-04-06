#include <iostream>

using namespace std;

int main(){
   int a, b;
   int maior, menor;
     cin >> a >> b;
    if (a>b && b<a){
      
        maior=a;
        menor =b;
    }
    if (b>a && a<b){
       
        maior=b;
        menor=a;
    }
    for (int i = menor; i <= maior; i++){
        cout << i << " ";
    }
    return 0;
}
