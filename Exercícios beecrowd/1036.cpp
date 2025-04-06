#include <bits/stdc++.h>
using namespace std;

int main(){
    double a;
    cin >> a;
    double b;
    cin >> b;
    double c;
    cin >> c;
    
    double delta= (b*b)-(4*a*c);
    double bhask1, bhask2;
    bhask1= (-b + sqrt(delta)) / (2 * a);
    bhask2= (-b - sqrt(delta)) / (2 * a);;
    if(a==0 || delta<0){
        cout << "Impossivel calcular" << endl;
    }
    else {
        cout << "R1 = " << fixed << setprecision(5) << bhask1 << endl;
        cout << "R2 = " << fixed << setprecision(5) << bhask2 << endl;
    }
    return 0;
}
