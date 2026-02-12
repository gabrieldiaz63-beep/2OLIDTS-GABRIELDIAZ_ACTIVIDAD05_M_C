// 2OLIDTS-GABRIELDIAZ_ACTIVIDAD05_M_C.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <iostream>
#include <vector>
using namespace std;


void pop_arreglo_aves(vector<string> aves) {
	aves.pop_back();
	cout << "Los valores del vector despues del pop \n";
	for (int i = 0; i < aves.size(); ++i) {
		cout << aves[i] << " ";

	}
	cout << "\n";

}
vector<string> push_arreglo_aves(vector<string> aves) {
	//Agrega tres valores al final del vector utilizando push_back()
	aves.push_back("Mayna");
	aves.push_back("Periquitos");
	aves.push_back("Cacatua");
	cout << "Los valores del vector despues de insertar: \n";
	//Iter sobre el vector para impriir los valores
	for (int i = 0; i < aves.size(); ++i) {
		cout << aves[i] << " ";
	}
	cout << "\n";
	return aves;
}

void arreglo_aves(vector<string> aves) {
	cout << " Los valores del vector antes de insertar \n";
	//Iter sobre el vector para impriir los valores
	for (int i = 0; i < aves.size(); ++i) {
		cout << aves[i] << " ";
	}
	cout << "\n";
}

int main()
{
	vector<string> aves = { "Loro gris, ", "Paloma de diamente, ", "Coctel" };
	vector<string> nuevo_aves = {};
	arreglo_aves(aves);
	nuevo_aves = push_arreglo_aves(aves);
	pop_arreglo_aves(nuevo_aves);
	return 0;
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
