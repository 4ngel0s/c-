#include <iostream>
#include <string>
using namespace std;

class Aluno {
private:
    string nome;
    int idade;
public:
    Aluno(string n, int i) {
        nome = n;
        idade = i;
    }
    void mostrarDados() {
        cout << "Nome: " << nome << ", Idade: " << idade << endl;
    }
};

int main() {
    Aluno a1("Andrey", 22);
    Aluno a2("Maria", 20);

    a1.mostrarDados();
    a2.mostrarDados();

    return 0;
}

