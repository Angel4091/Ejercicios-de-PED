#include <iostream>
using namespace std;

struct Empleado {
    string nombre;
    int edad;
    float salario;
};

void mostrarEmpleados(Empleado empleados[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Nombre: " << empleados[i].nombre
             << "  Edad: " << empleados[i].edad
             << "  Salario: $" << empleados[i].salario << endl;
    }
}

Empleado mayorSalario(Empleado empleados[], int n) {
    Empleado mayor = empleados[0];
    for (int i = 1; i < n; i++) {
        if (empleados[i].salario > mayor.salario) {
            mayor = empleados[i];
        }
    }
    return mayor;
}

int main() {
    const int N = 5;
    Empleado empleados[N];

    for (int i = 0; i < N; i++) {
        cout << "Empleado " << i+1 << endl;
        cout << "Nombre: "; cin >> empleados[i].nombre;
        cout << "Edad: "; cin >> empleados[i].edad;
        cout << "Salario: "; cin >> empleados[i].salario;
    }

    cout << "\nLista de empleados \n";
    mostrarEmpleados(empleados, N);

    Empleado mejor = mayorSalario(empleados, N);
    cout << "\nEmpleado con mayor salario: " << mejor.nombre
         << " $" << mejor.salario  << endl;

    return 0;
}
