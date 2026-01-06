#include <iostream>
#include <string>
using namespace std;

string asistencias[] = {
    "07:00|Carlos|Programacion|1",
    "07:45|Maria|Matematicas|1",
    "08:30|Luis|Programacion|1",
    "09:15|Ana|Fisica|1",
    "10:00|Pedro|Matematicas|1"
};

void procesarAsistencias(int &total,
                         int &prog,
                         int &mate,
                         int &fisica) {

    int posicion, asistencia;
    string hora, estudiante, materia;

    for(int i = 0; i < 5; i++) {
        string registro = asistencias[i];

        posicion = registro.find("|");
        hora = registro.substr(0, posicion);
        registro.erase(0, posicion + 1);

        posicion = registro.find("|");
        estudiante = registro.substr(0, posicion);
        registro.erase(0, posicion + 1);

        posicion = registro.find("|");
        materia = registro.substr(0, posicion);
        registro.erase(0, posicion + 1);

        asistencia = stoi(registro);

        cout << hora << " | " << estudiante << " | "
             << materia << " | Asistencia: "
             << asistencia << endl;

        total += asistencia;

        if(materia == "Programacion") prog += asistencia;
        else if(materia == "Matematicas") mate += asistencia;
        else if(materia == "Fisica") fisica += asistencia;
    }
}

int main() {
    int total = 0, programacion = 0, matematicas = 0, fisica = 0;

    procesarAsistencias(total, programacion, matematicas, fisica);

    cout << "\nTotal de asistencias registradas: " << total << endl;

    cout << "\nAsistencias por materia\n";
    cout << "Programacion: " << programacion << endl;
    cout << "Matematicas: " << matematicas << endl;
    cout << "Fisica: " << fisica << endl;

    return 0;
}
