#include <iostream>
#include <string>
using namespace std;

// Prototipo
string BorrarCaracter(string, char);

// MAIN
int main() {
    string texto;
    char c;
    cout << "Texto: ";
    getline(cin, texto);
    cout << "Que caracter borrar?: ";
    cin >> c;

    cout << BorrarCaracter(texto, c) << endl;
    return 0;
}

// Definición
string BorrarCaracter(string s, char c) {
    string r = "";
    for (char x : s)
        if (x != c)
            r += x;
    return r;
}
