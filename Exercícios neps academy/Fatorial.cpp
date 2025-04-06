#include <bits/stdc++.h>
using namespace std;
int fatorial(int n){
    if (n==0){
        return 1;
      }
return n* fatorial(n-1);
}
int main (){
    int n, fat;
    cin >> n;
    fat= fatorial(n);
    cout << fat << endl;
}