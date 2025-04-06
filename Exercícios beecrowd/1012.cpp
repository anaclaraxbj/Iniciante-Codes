#include <iostream>
#include <iomanip>
 
using namespace std;
 
int main() {
    double A, B, C;
    cin >> A >> B >> C;
    
    double ATR;
    ATR=(A*C)*0.5;
    
    double AC;
    AC= 3.14159*(C*C);
    
    double AT;
    AT= ((A+B)*C)*0.5;
    
    double AQ;
    AQ= (B*B);
    
    double AR;
    AR= A*B;
    
    cout << "TRIANGULO: " << fixed << setprecision(3) << ATR << endl;
    cout << "CIRCULO: " << fixed << setprecision(3) << AC << endl;
    cout << "TRAPEZIO: " << fixed << setprecision(3) << AT << endl;
    cout << "QUADRADO: " << fixed << setprecision(3) << AQ << endl;
    cout << "RETANGULO: " << fixed << setprecision(3) << AR << endl;
    
    return 0;
}