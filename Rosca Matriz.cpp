#include <iostream>
#include <string>
using namespace std;

struct Rosca {
    int fila;
    int columna;
    bool entregada;
    string cliente;
};

int main() {
    const int FILAS = 2;
    const int COLUMNAS = 6;
    Rosca mesa[FILAS][COLUMNAS];

    // Inicialización de la mesa
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            mesa[i][j].fila = i;
            mesa[i][j].columna = j;
            mesa[i][j].entregada = false;
            mesa[i][j].cliente = "";
        }
    }

    int opcion;
    do {
        cout << "\n--- MENU ROSCAS DE REYES ---\n";
        cout << "1. Registrar entrega de rosca\n";
        cout << "2. Mostrar mesa de roscas\n";
        cout << "3. Mostrar roscas disponibles\n";
        cout << "4. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            int f, c;
            string nombre;

            cout << "Fila (0-1): ";
            cin >> f;
            cout << "Columna (0-5): ";
            cin >> c;

            if (f < 0 || f >= FILAS || c < 0 || c >= COLUMNAS) {
                cout << "Rango invalido.\n";
            } else if (mesa[f][c].entregada) {
                cout << "La rosca ya fue entregada a "
                     << mesa[f][c].cliente << endl;
            } else {
                cin.ignore();
                cout << "Nombre del cliente: ";
                getline(cin, nombre);

                mesa[f][c].entregada = true;
                mesa[f][c].cliente = nombre;
                cout << "Rosca entregada correctamente.\n";
            }
        }

        else if (opcion == 2) {
            cout << "\nEstado de la mesa:\n";
            for (int i = 0; i < FILAS; i++) {
                for (int j = 0; j < COLUMNAS; j++) {
                    if (mesa[i][j].entregada)
                        cout << "[X] ";
                    else
                        cout << "[ ] ";
                }
                cout << endl;
            }
        }

        else if (opcion == 3) {
            int disponibles = 0;
            for (int i = 0; i < FILAS; i++) {
                for (int j = 0; j < COLUMNAS; j++) {
                    if (!mesa[i][j].entregada)
                        disponibles++;
                }
            }
            cout << "Roscas disponibles: " << disponibles << endl;
        }

        else if (opcion == 4) {
            cout << "Gracias por participar en la entrega de Roscas de Reyes.\n";
        }

        else {
            cout << "Opcion invalida.\n";
        }

    } while (opcion != 4);

    return 0;
}
