#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int num=0;
    for(int i=0; i<n; i++){
        
        cout << num+1 << " " << num+2 << " " << num+3 << " ";

        num+= 4;
        cout << "PUM" << endl;
    }
    return 0;
}
