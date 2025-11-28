#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Prototipo
bool EsPalindromo(string);

// MAIN
int main() {
    string texto;
    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << (EsPalindromo(texto) ? "true" : "false") << endl;
    return 0;
}

// Definición
bool EsPalindromo(string s) {
    string r = s;
    reverse(r.begin(), r.end());
    return r == s;
}
