#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double S = 0.0;
    double denom = 1.0;  // 2^0
    
    for (int i = 0; i < 20; i++) {
        double numer = 2.0 * i + 1.0;      // 1, 3, 5, ..., 39
        S += numer / denom;
        denom *= 2.0;                      // na próxima iteração, denom = 2^i
    }
    
    cout << fixed << setprecision(2) << S << "\n";
    return 0;
}
