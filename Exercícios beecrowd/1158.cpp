#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int x, y;
    
    for(int i=0; i < n; i++){
        cin >> x >> y;
        int a=0;
        int imp=0;
        for(int j=x; a<y ; j++){
            if(j%2!=0){
                imp+=j;
                a++;
            }
        }
        cout << imp << endl;
    }


    return 0;
}
