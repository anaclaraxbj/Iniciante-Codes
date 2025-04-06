#include <iostream>
#include <iomanip>
#include <cmath>
#define p 3.14159

using namespace std;

int main() {
    double x, soma;
    cin >> x;
    soma = ((4.0/3) * p * (x * x * x));
    cout  << fixed << setprecision(3) << "VOLUME = " << soma << endl;
    return 0;
}
