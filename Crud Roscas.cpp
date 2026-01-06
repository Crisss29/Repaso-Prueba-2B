#include <iostream>
#include <vector>
#include <string>
using namespace std;

/* ====== ESTRUCTURAS ====== */
struct Direccion {
    string callePrincipal;
    string calleSecundaria;
    int numero;
};

struct Beneficiario {
    int codigo;
    string nombre;
    Direccion direccion;
    int roscasRecibidas;
};

/* ====== VARIABLES GLOBALES ====== */
vector<Beneficiario> beneficiarios;

string voluntarios[4] = {
    "Ana Torres",
    "Luis Mendoza",
    "Pedro Salazar",
    "Maria Gomez"
};

int entregas[4][5] = {0};

/* ====== FUNCIONES ====== */
void registrarBeneficiario() {
    Beneficiario b;
    cout << "Codigo: "; cin >> b.codigo;
    cin.ignore();
    cout << "Nombre: "; getline(cin, b.nombre);
    cout << "Calle principal: "; getline(cin, b.direccion.callePrincipal);
    cout << "Calle secundaria: "; getline(cin, b.direccion.calleSecundaria);
    cout << "Numero: "; cin >> b.direccion.numero;
    cout << "Roscas recibidas: "; cin >> b.roscasRecibidas;

    beneficiarios.push_back(b);
}

void mostrarBeneficiarios() {
    for (int i = 0; i < beneficiarios.size(); i++) {
        cout << beneficiarios[i].codigo << " | "
             << beneficiarios[i].nombre << " | "
             << beneficiarios[i].direccion.callePrincipal << " y "
             << beneficiarios[i].direccion.calleSecundaria << " #"
             << beneficiarios[i].direccion.numero << " | Roscas: "
             << beneficiarios[i].roscasRecibidas << endl;
    }
}

void mostrarVoluntarios() {
    for (int i = 0; i < 4; i++)
        cout << i << " - " << voluntarios[i] << endl;
}

void registrarEntrega() {
    int v, d, cantidad;
    mostrarVoluntarios();
    cout << "Voluntario (0-3): "; cin >> v;
    cout << "Dia (0=Lun ... 4=Vie): "; cin >> d;
    cout << "Cantidad: "; cin >> cantidad;

    if (v >= 0 && v < 4 && d >= 0 && d < 5)
        entregas[v][d] = cantidad;
}

void mostrarMatriz() {
    for (int i = 0; i < 4; i++) {
        cout << voluntarios[i] << ": ";
        for (int j = 0; j < 5; j++)
            cout << entregas[i][j] << " ";
        cout << endl;
    }
}

void actualizarBeneficiario() {
    int codigo;
    cout << "Codigo a buscar: "; cin >> codigo;

    for (int i = 0; i < beneficiarios.size(); i++) {
        if (beneficiarios[i].codigo == codigo) {
            cin.ignore();
            cout << "Nueva calle principal: ";
            getline(cin, beneficiarios[i].direccion.callePrincipal);
            cout << "Nueva calle secundaria: ";
            getline(cin, beneficiarios[i].direccion.calleSecundaria);
            cout << "Nuevo numero: ";
            cin >> beneficiarios[i].direccion.numero;
            cout << "Nueva cantidad de roscas: ";
            cin >> beneficiarios[i].roscasRecibidas;
            return;
        }
    }
    cout << "No encontrado\n";
}

void eliminarBeneficiario() {
    int codigo;
    cout << "Codigo a eliminar: "; cin >> codigo;

    for (int i = 0; i < beneficiarios.size(); i++) {
        if (beneficiarios[i].codigo == codigo) {
            beneficiarios.erase(beneficiarios.begin() + i);
            return;
        }
    }
}

void reducirEntrega() {
    int v, d, cantidad;
    cout << "Voluntario (0-3): "; cin >> v;
    cout << "Dia (0-4): "; cin >> d;
    cout << "Cantidad a reducir: "; cin >> cantidad;

    if (entregas[v][d] >= cantidad)
        entregas[v][d] -= cantidad;
}

void calculos() {
    int totalGeneral = 0;
    int mayor = 0;
    int posMayor = 0;

    for (int i = 0; i < 4; i++) {
        int totalVol = 0;
        for (int j = 0; j < 5; j++) {
            totalVol += entregas[i][j];
        }
        cout << voluntarios[i] << " entrego: " << totalVol << endl;
        totalGeneral += totalVol;

        if (totalVol > mayor) {
            mayor = totalVol;
            posMayor = i;
        }
    }

    int sumaRoscas = 0;
    for (int i = 0; i < beneficiarios.size(); i++)
        sumaRoscas += beneficiarios[i].roscasRecibidas;

    float promedio = beneficiarios.size() > 0
                     ? (float)sumaRoscas / beneficiarios.size()
                     : 0;

    cout << "Total general: " << totalGeneral << endl;
    cout << "Promedio por beneficiario: " << promedio << endl;
    cout << "Mayor entrega: " << voluntarios[posMayor] << endl;
}

/* ====== MENU ====== */
int main() {
    int op;
    do {
        cout << "\n1. Registrar beneficiario"
             << "\n2. Mostrar beneficiarios"
             << "\n3. Registrar entrega"
             << "\n4. Mostrar matriz"
             << "\n5. Actualizar beneficiario"
             << "\n6. Eliminar beneficiario"
             << "\n7. Reducir entrega"
             << "\n8. Calculos"
             << "\n0. Salir\nOpcion: ";
        cin >> op;

        switch (op) {
            case 1: registrarBeneficiario(); break;
            case 2: mostrarBeneficiarios(); break;
            case 3: registrarEntrega(); break;
            case 4: mostrarMatriz(); break;
            case 5: actualizarBeneficiario(); break;
            case 6: eliminarBeneficiario(); break;
            case 7: reducirEntrega(); break;
            case 8: calculos(); break;
        }
    } while (op != 0);

    return 0;
}
