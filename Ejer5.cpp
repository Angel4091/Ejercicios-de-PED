#include <iostream>
using namespace std;

struct Estudiante {
    string nombre;
    int edad;
    float promedio;
};

void insertarEstudiantes(Estudiante *estudiantes, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i+1 << endl;
        cout << "Nombre: "; cin >> estudiantes[i].nombre;
        cout << "Edad: "; cin >> estudiantes[i].edad;
        cout << "Promedio: "; cin >> estudiantes[i].promedio;
    }
}

void mostrarEstudiantes(Estudiante *estudiantes, int n) {
    for (int i = 0; i < n; i++) {
        cout << estudiantes[i].nombre << "  Edad: " 
             << estudiantes[i].edad << "  Promedio: " 
             << estudiantes[i].promedio << endl;
    }
}

Estudiante mejorPromedio(Estudiante *estudiantes, int n) {
    Estudiante mejor = estudiantes[0];
    for (int i = 1; i < n; i++) {
        if (estudiantes[i].promedio > mejor.promedio) {
            mejor = estudiantes[i];
        }
    }
    return mejor;
}

int main() {
    int n;
    cout << "Cantidad de estudiantes: ";
    cin >> n;

    Estudiante *estudiantes = new Estudiante[n];

    insertarEstudiantes(estudiantes, n);

    cout << "\nLista de estudiantes \n";
    mostrarEstudiantes(estudiantes, n);

    Estudiante top = mejorPromedio(estudiantes, n);
    cout << "\nMejor promedio: " << top.nombre 
         << " " << top.promedio << "\n";

    delete[] estudiantes;
    return 0;
}
