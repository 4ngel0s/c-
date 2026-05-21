	#include <iostream>
using namespace std;

int fatorial(int n) {
    if(n <= 1) return 1;
    return n * fatorial(n - 1);
}

int main() {
    int numero;
    cout << "Digite um número: ";
    cin >> numero;
    cout << "Fatorial de " << numero << " = " << fatorial(numero) << endl;
    return 0;
}

