#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Prototipo
string AMayuscula(string);

// MAIN
int main() {
    string texto;
    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << AMayuscula(texto) << endl;
    return 0;
}

// Definición
string AMayuscula(string s) {
    transform(s.begin(), s.end(), s.begin(), ::toupper);
    return s;
}
