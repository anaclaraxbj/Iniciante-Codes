#include <bits/stdc++.h>
using namespace std;
int fib(int n){
    if(n == 1 || n == 0) {
        return 1;
    }
    int a= 1, b =1;
    int fib;
    for (int i=2; i<=n; i++){
        fib= a + b;
        a=b;
        b=fib;
    }
    return fib;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int fibo = fib(n);
    cout << fibo << endl;
    return 0;
}