#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    double sal;
    cin >> sal;
    
    double imposto = 0.0;
    
    if (sal <= 2000.00) {
        cout << "Isento" << endl;
    } else {
        // Faixa de 2000.01 até 3000.00 (1000.00 reais) com alíquota de 8%
        if (sal > 2000.00) {
            double taxa1 = min(sal - 2000.00, 1000.00);
            imposto += taxa1 * 0.08;
        }
        // Faixa de 3000.01 até 4500.00 (1500.00 reais) com alíquota de 18%
        if (sal > 3000.00) {
            double taxa2 = min(sal - 3000.00, 1500.00);
            imposto += taxa2 * 0.18;
        }
        // Faixa acima de 4500.00 com alíquota de 28%
        if (sal > 4500.00) {
            imposto += (sal - 4500.00) * 0.28;
        }
        
        cout << "R$ " << fixed << setprecision(2) << imposto << endl;
    }
    
    return 0;
}