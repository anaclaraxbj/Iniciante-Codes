#include <iostream>

using namespace std;

int main(){
    int a=0, b=0, n, y;
    cin >> n;
    for (int i=0; i< n; i++){
        cin >> y;
        if (y ==1){
            a = 1 - a;
        }
        if (y ==2){
            b = 1 - b;
            a = 1 - a;
        }
    }
    cout << a <<endl;
    cout << b <<endl;
    return 0;
}
