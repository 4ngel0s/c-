#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Quantas notas deseja inserir? ";
    cin >> n;

    double notas[n], soma = 0;

    for(int i = 0; i < n; i++) {
        cout << "Digite a nota " << i+1 << ": ";
        cin >> notas[i];
        soma += notas[i];
    }

    cout << "Média das notas: " << soma / n << endl;
    return 0;
}

