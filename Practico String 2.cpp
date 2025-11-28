#include <iostream>
#include <string>
using namespace std;

// Prototipo
int ContarPalabras(string);

// MAIN
int main() {
    string texto;
    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << ContarPalabras(texto) << " palabras" << endl;
    return 0;
}

// Definición
int ContarPalabras(string s) {
    int cont = 0;
    bool enPalabra = false;

    for (char c : s) {
        if (c != ' ' && !enPalabra) {
            enPalabra = true;
            cont++;
        } else if (c == ' ') {
            enPalabra = false;
        }
    }
    return cont;
}
