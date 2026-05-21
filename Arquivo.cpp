#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream arquivoSaida("dados.txt");
    arquivoSaida << "Primeira linha no arquivo" << endl;
    arquivoSaida << "Segunda linha no arquivo" << endl;
    arquivoSaida.close();

    ifstream arquivoEntrada("dados.txt");
    string linha;
    cout << "Conteúdo do arquivo:" << endl;
    while(getline(arquivoEntrada, linha)) {
        cout << linha << endl;
    }
    arquivoEntrada.close();

    return 0;
}

