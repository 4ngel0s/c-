#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<string> fila;

    fila.push("Paciente 1");
    fila.push("Paciente 2");
    fila.push("Paciente 3");

    cout << "Primeiro da fila: " << fila.front() << endl;

    fila.pop();
    cout << "Agora o primeiro é: " << fila.front() << endl;

    return 0;
}

