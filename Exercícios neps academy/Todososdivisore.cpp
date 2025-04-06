#include <iostream>

using namespace std;

int main(){
    // Seu código vai aqui
     int x;
    cin >> x;
    
    for (int i = 1; i <= x ; i ++){
        if (x%i==0){
            cout << i << " ";
        }
    }
    return 0;
}
