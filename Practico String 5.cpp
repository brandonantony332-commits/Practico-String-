#include <iostream>
#include <string>
using namespace std;

// Prototipo
string Mezclar(string, string);

// MAIN
int main() {
    string a, b;
    cout << "Cadena 1: ";
    getline(cin, a);
    cout << "Cadena 2: ";
    getline(cin, b);

    cout << Mezclar(a, b) << endl;
    return 0;
}

// Definición
string Mezclar(string a, string b) {
    return a + b;
}
