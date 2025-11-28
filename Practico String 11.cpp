#include <iostream>
#include <string>
using namespace std;

// Prototipo
string SubCadena(string, int, int);

// MAIN
int main() {
    string texto;
    int p, n;

    cout << "Cadena: ";
    getline(cin, texto);
    cout << "Posicion: ";
    cin >> p;
    cout << "Longitud: ";
    cin >> n;

    cout << SubCadena(texto, p, n) << endl;
    return 0;
}

// Definición
string SubCadena(string s, int p, int n) {
    return s.substr(p, n);
}
