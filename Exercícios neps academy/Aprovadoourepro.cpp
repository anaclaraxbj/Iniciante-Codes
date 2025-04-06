#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int a, b, soma;
    cin>> a >> b;
    soma = (a + b)/2;
    
    if (soma >= 7 ){ 
    cout << "Aprovado" << endl;
    }
    else{
       if (soma >= 4 ){ 
    cout << "Recuperacao" << endl;
    }
     else{ 
         if (soma <=3){
    cout << "Reprovado" << endl;
         }
    }
    }

    return 0;
}
