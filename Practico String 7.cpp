#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Prototipo
string Ordenar(string);

// MAIN
int main() {
    string texto;
    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << Ordenar(texto) << endl;
    return 0;
}

// Definición
string Ordenar(string s) {
    sort(s.begin(), s.end());
    return s;
}
