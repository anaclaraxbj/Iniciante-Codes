#include <iostream>

using namespace std;

int main(){
   int x;
   int maior, menor;
     cin >> x;
     int z=0;
    for (int i = 0; i < 10; i++){
        z++;
        int multiplica;
        multiplica=z*x;
        cout << x << " * " << z << " = " << multiplica << endl ;
    }
    return 0;
}
