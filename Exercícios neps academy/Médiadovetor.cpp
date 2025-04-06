#include <bits/stdc++.h>

using namespace std;

double media_vetor(int n, int v[]){
    double soma=0;
    for(int p=0; p<n; p++){
       soma+= v[p];
    }
    double div= soma/n;
    return div;
}

int main(){	
	
	int n, v[100100];
	cin >> n;
	
	for(int i=0;i<n;i++)
		cin >> v[i];

	cout << setprecision(2) << fixed;

	cout << media_vetor(n,v) << "\n";
    return 0;
}
