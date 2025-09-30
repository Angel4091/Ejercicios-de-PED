#include <iostream>

using namespace std;

int main(){
    int numero, *dir_numero;

    cout << "Digite un numero: ";cin>>numero;

    dir_numero = &numero;

    if(*dir_numero % 2==1){
        cout <<"El numero es primo: "<<*dir_numero<<endl;
        cout <<"La posicion es: "<<dir_numero<<endl;
    }else if(*dir_numero%1==1){
        cout<<"El numero es primo: "<<*dir_numero<<endl;
        cout <<"La posicion es :"<<dir_numero<<endl;
    }else{
    cout <<*dir_numero<<"\n"<<"No es primo"<<endl;
    cout <<"La posicion es: "<<dir_numero<<endl;
    }


    return 0;
}

