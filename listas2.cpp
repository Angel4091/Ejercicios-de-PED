#include<iostream>  // Librería estándar para entrada y salida
using namespace std;

// Definición de la estructura Node para la lista enlazada
struct Node{
    int data;    // Dato que guarda el nodo
    Node* next;  // Puntero que apunta al siguiente nodo
};

// Función para insertar un nuevo nodo al inicio de la lista
void insert(Node*& head, int value){
    // Crear un nuevo nodo que guarda el valor y apunta al nodo actual de la cabeza
    Node* newNode = new Node{value, head};
    // Actualizar la cabeza para que apunte al nuevo nodo
    head = newNode;
}

// Función para imprimir todos los elementos de la lista
void printList(Node* head){
    Node* i = head; // Puntero auxiliar para recorrer la lista
    while(i != nullptr){ // Mientras no se llegue al final
        cout << i->data << " -> "; // Imprimir el dato del nodo
        i = i->next; // Avanzar al siguiente nodo
    }
}

int main(){

    Node* lista1 = nullptr; // Inicialmente la lista está vacía
    
    int opc = 0; // Variable para el menú

    // Menú con ciclo do-while
    do{
        cout << endl;
        cout << "1. Insertar" << endl;
        cout << "2. Imprimir" << endl;
        cout << "0. Salir" << endl;
        cin >> opc; // Leer opción del usuario

        switch (opc)
        {
        case 1: { // Insertar un nuevo valor en la lista
            int value;
            cout << "Ingrese un valor: ";
            cin >> value;
            insert(lista1, value); // Llamar a la función insertar
            break;
        }
        case 2: // Imprimir la lista
            printList(lista1);
            break;
        default: // En cualquier otra opción no hace nada
            break;
        }
    }while(opc != 0); // Repetir mientras la opción no sea 0

    return 0; // Fin del programa
}
