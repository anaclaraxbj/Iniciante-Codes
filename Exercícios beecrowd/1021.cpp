#include <iostream>
#include <iomanip>
 
using namespace std;
 
int main() {
    double x;
    cin >> x;
    
    int y = static_cast<int>(x * 100+ 0.5);
    
    int cem, resto;
    cem = y/10000;
    resto= y%10000;
    
    int cinque, rt;
    cinque = resto/5000;
    rt = resto%5000;
    
    int vinte, rv;
    vinte= rt/2000;
    rv= rt%2000;
    
    int dez, rd;
    dez= rv/1000;
    rd= rv%1000;
    
    int cinco, rc;
    cinco= rd/500;
    rc= rd%500;
    
    int dois, rs;
    dois= rc/200;
    rs= rc%200;
    
    int mu, rmu;
    mu = rs/100;
    rmu= rs%100;
    
    int muc, rmuc;
    muc= rmu/50;
    rmuc= rmu%50;
    
    int mudc, rmudc;
    mudc= rmuc/25;
    rmudc= rmuc%25;
    
    int mud, rmud;
    mud= rmudc/10;
    rmud= rmudc%10;
    
    int muf, rmuf;
    muf = rmud/5;
    rmuf= rmud%5;
    
    int moe;
    moe = rmuf/1;
    
    cout << "NOTAS:" << endl;
    cout << fixed << setprecision (2) <<cem << " nota(s) de R$ 100.00" << endl;
    cout << fixed << setprecision (2) <<cinque << " nota(s) de R$ 50.00" << endl;
    cout << fixed << setprecision (2) <<vinte << " nota(s) de R$ 20.00" << endl;
    cout << fixed << setprecision (2) <<dez << " nota(s) de R$ 10.00" << endl;
    cout << fixed << setprecision (2) <<cinco << " nota(s) de R$ 5.00" << endl;
    cout << fixed << setprecision (2) <<dois << " nota(s) de R$ 2.00" << endl;
    
    cout << "MOEDAS:" << endl;
    cout << fixed << setprecision (2) <<mu << " moeda(s) de R$ 1.00" << endl;
    cout << fixed << setprecision (2) <<muc << " moeda(s) de R$ 0.50" << endl;
    cout << fixed << setprecision (2) <<mudc << " moeda(s) de R$ 0.25" << endl;
    cout << fixed << setprecision (2) <<mud << " moeda(s) de R$ 0.10" << endl;
    cout << fixed << setprecision (2) <<muf << " moeda(s) de R$ 0.05" << endl;
    cout <<moe << " moeda(s) de R$ 0.01" << endl;
    
    
    return 0;
}