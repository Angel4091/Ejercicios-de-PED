#include <iostream>
#include <string>
using namespace std;

struct Inventario {
    string nombre;
    int codigo;
    float precio; 
    int cantidad;
};

const int max_productos = 10;
Inventario lista[max_productos];
int totalProductos = 0;

void mostrarLista(Inventario lista[], int n) {
    cout << "\nInventario de productos:" << endl;

    if (n == 0) {
        cout << "El inventario está vacío" << endl;
        return;
    }

    for (int i = 0; i < n; i++) {
        cout << "---------------------" << endl;
        cout << "Nombre: " << lista[i].nombre << endl;
        cout << "Codigo: " << lista[i].codigo << endl;
        cout << "Precio: " << lista[i].precio << endl;
        cout << "Cantidad: " << lista[i].cantidad << endl;
    }
}

int agregarProducto(Inventario lista[], int n) {
    if (n >= max_productos) {
        cout << "El inventario está lleno" << endl;
        return n;
    }

    Inventario nuevo_producto;
    cout << "Nombre: ";
    getline(cin >> ws, nuevo_producto.nombre);
    cout << "Codigo: ";
    cin >> nuevo_producto.codigo;
    cout << "Precio: ";
    cin >> nuevo_producto.precio;
    cout << "Cantidad: ";
    cin >> nuevo_producto.cantidad;

    lista[n] = nuevo_producto;
    cout << "Producto agregado exitosamente" << endl;

    return n + 1;
}

int buscarProducto(Inventario lista[], int n, int codigo) {
    for (int i = 0; i < n; i++) {
        if (lista[i].codigo == codigo) {
            cout << "\nProducto encontrado:" << endl;
            cout << "Nombre: " << lista[i].nombre << endl;
            cout << "Precio: " << lista[i].precio << endl;
            cout << "Cantidad: " << lista[i].cantidad << endl;
            return i;
        }
    }
    cout << "Producto no encontrado" << endl;
    return -1;
}

float calcularInventario(Inventario lista[], int n) {
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += lista[i].precio * lista[i].cantidad;
    }
    return total;
}

void mostrarMenu() {
    cout << "\nSeleccione una opcion: " << endl;
    cout << "1. Agregar producto" << endl;
    cout << "2. Buscar producto" << endl;
    cout << "3. Calcular valor total del inventario" << endl;
    cout << "4. Mostrar lista completa" << endl;
    cout << "5. Salir" << endl;
}

void ejecutarLista() {
    int opcion;
    do {
        mostrarMenu();
        cin >> opcion;
        cin.ignore(); // limpiar buffer

        switch (opcion) {
            case 1:
                totalProductos = agregarProducto(lista, totalProductos);
                break;
            case 2: {
                int codigo;
                cout << "Ingrese el codigo a buscar: ";
                cin >> codigo;
                buscarProducto(lista, totalProductos, codigo);
                break;
            }
            case 3: {
                float total = calcularInventario(lista, totalProductos);
                cout << "Valor total del inventario: $" << total << endl;
                break;
            }
            case 4:
                mostrarLista(lista, totalProductos);
                break;
            case 5:
                cout << "Saliendo..." << endl;
                break;
            default:
                cout << "Error: opción inválida" << endl;
                break;
        }
    } while (opcion != 5);
}

int main() {
    ejecutarLista();
    return 0;
}

