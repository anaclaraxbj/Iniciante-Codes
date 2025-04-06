#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int idm, if1, if2, if3;
    cin >> idm >> if1 >> if2;
    if3 = idm - if1 - if2;

    int maiorIdade = if1; 
    if (if2 > maiorIdade) {
        maiorIdade = if2;
    }
    if (if3 > maiorIdade) {
        maiorIdade = if3;
    }

    cout << maiorIdade << endl;

    return 0;
}
