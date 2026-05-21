#include <iostream>
using namespace std;

int main() {
    int a, b;
    char op;

    cout << "Digite dois números: ";
    cin >> a >> b;

    cout << "Digite a operação (+, -, *, /): ";
    cin >> op;

    switch(op) {
        case '+': cout << "Resultado: " << a + b << endl; break;
        case '-': cout << "Resultado: " << a - b << endl; break;
        case '*': cout << "Resultado: " << a * b << endl; break;
        case '/': 
            if(b != 0) cout << "Resultado: " << a / b << endl;
            else cout << "Erro: divisão por zero!" << endl;
            break;
        default: cout << "Operação inválida!" << endl;
    }

    return 0;
}

