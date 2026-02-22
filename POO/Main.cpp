#include "Cliente.cpp"
#include <iostream>
using namespace std;
main (){
	string nit, nombres, apellidos, direccion;
	int telefono;
	
	cout <<"Ingresar NIT: ";
	cin >> nit ;
	cout <<"Ingresar Nombres: ";
	cin >> nombres;
	cout <<"Ingresar Apellidos: ";
	cin >> apellidos;
	cout <<"Ingresar Direccion: ";
	cin >> direccion;
	cout <<"Ingresar Telefono: ";
	cin >> telefono;
	
	//X INSTANCIA DE UN OBJETO 
	Cliente obj = Cliente (nombres,apellidos, direccion, telefono, nit);
	obj.mostrar();
	
	cout <<"Ingresar NIT: ";
	cin >> nit ;
	obj.setNit(nit); 
	obj.mostrar();
	 
	system ("pause");
}
