
#include <bits/stdc++.h>
using namespace std;

int main(){
    char c;
    cin >> c;
    double x, y;
    cin >> x >> y;
    if(c=='M'){
        cout << fixed << setprecision(2) << x*y << endl;
    }
    else{
        cout << fixed << setprecision(2) << x/y << endl;
    }
    return 0;
}
