#include <bits/stdc++.h>
using namespace std;

int main() {
    int x;
    cin >> x; // Lê o tamanho do vetor

    int n[x]; // Declara o vetor com tamanho x
    for (int i = 0; i < x; i++) {
        cin >> n[i]; // Lê os elementos do vetor
    }

    int menor = n[0]; // Assume o primeiro elemento como o menor
    int posicao = 0;  // Assume a posição inicial do menor como 0

    // Percorre o vetor para encontrar o menor valor e sua posição
    for (int i = 1; i < x; i++) {
        if (n[i] < menor) {
            menor = n[i];
            posicao = i;
        }
    }

    cout << "Menor valor: " << menor << endl; // Exibe o menor valor
    cout << "Posicao: " << posicao << endl;  // Exibe a posição do menor valor

    return 0;
}
