#include <iostream>
#include <string>
using namespace std;

string evaluarPalabra(string palabra) {
    string estado = "q0";

    cout << "\nRecorrido del automata:\n";
    cout << "Inicio en: " << estado << endl;

    for (int i = 0; i < palabra.length(); i++) {
        char simbolo = palabra[i];

        if (estado == "q0") {
            if (simbolo == 'a')
                estado = "q1";
            else if (simbolo == 'b')
                estado = "q2";
        }
        else if (estado == "q1") {
            if (simbolo == 'a' || simbolo == 'b')
                estado = "q1";
        }
        else if (estado == "q2") {
            if (simbolo == 'a')
                estado = "q0";
            else if (simbolo == 'b')
                estado = "q2";
        }

        cout << "Con '" << simbolo << "' va a: " << estado << endl;
    }

    return estado;
}

int main() {
    string palabra;
    char opcion;

    do {
        cout << "\nIntroduce una palabra formada solo por 'a' y 'b': ";
        cin >> palabra;

        string estadoFinal = evaluarPalabra(palabra);

        cout << "\nEstado final: " << estadoFinal << endl;

        if (estadoFinal == "q1" || estadoFinal == "q2")
            cout << "La palabra ES ACEPTADA" << endl;
        else
            cout << "La palabra NO ES ACEPTADA" << endl;

        cout << "\n¿Deseas intentar con otra palabra? (s/n): ";
        cin >> opcion;

    } while (opcion == 's' || opcion == 'S');

    cout << "\nPrograma finalizado." << endl;
    return 0;
}
