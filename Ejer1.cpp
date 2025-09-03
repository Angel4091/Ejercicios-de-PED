#include <iostream>
using namespace std;

float calcularPromedio(float notas[], int n) {
    float suma = 0;
    for (int i = 0; i < n; i++) {
        suma += notas[i];
    }
    return suma / n;
}

void contarAprobados(float notas[], int n, int &aprobados, int &reprobados) {
    aprobados = reprobados = 0;
    for (int i = 0; i < n; i++) {
        if (notas[i] >= 6) aprobados++;
        else reprobados++;
    }
}

int main() {
    int n;
    cout << "Ingrese cantidad de estudiantes: ";
    cin >> n;

    float *notas = new float[n];
    for (int i = 0; i < n; i++) {
        cout << "Nota del estudiante " << i + 1 << ": ";
        cin >> notas[i];
    }

    cout << "Promedio: " << calcularPromedio(notas, n) << endl;

    int aprobados, reprobados;
    contarAprobados(notas, n, aprobados, reprobados);
    cout << "Aprobados: " << aprobados << " | Reprobados: " << reprobados << endl;

    delete[] notas;
    return 0;
}

