#include <iostream>

using namespace std;

int main(){
    int numero[10], *dir_numero;
    int menor = 999;
    for (int i = 0; i < 10; i++)
    {
        cout <<"Digite un numero ["<<i<<"] :";
        cin>>numero[i];
    }
    
    dir_numero = numero;
    for (int i = 0; i < 10; i++)
    {
        if(*dir_numero<menor){
        cout <<"Este es el numero menor: "<<*dir_numero<<endl;
        cout <<"La posicion es: "<<dir_numero<<endl;
        menor = *dir_numero;
    }
    dir_numero++;
    }
    dir_numero = &menor;


    return 0;
}