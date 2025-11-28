#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Prototipo
string Invertir(string);

// MAIN
int main() {
    string palabra;
    cout << "Ingrese palabra: ";
    getline(cin, palabra);

    cout << Invertir(palabra) << endl;
    return 0;
}

// Definición
string Invertir(string s) {
    reverse(s.begin(), s.end());
    return s;
}
