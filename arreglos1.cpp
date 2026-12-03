#include <iostream>
#include <string>
#include <stdio.h>
#include <conio.h>

using namespace std;

int main() {
	int arregloa[20];
	int arreglob[10];
	int i;
	int n;

	do {
		cout << "ingrese el tamanio del arreglo a y b (max 10)" << endl;
		cin >> n;
	} while (n < 1 || n > 10);

	// pedir datos del arreglo a
	for (i = 0; i < n; i++) {
		cout << "ingrese el valor del arreglo a en la posicion : " << i + 1 << endl;
		cin >> arregloa[i];
	}

	// pedir datos del arreglo b
	for (i = 0; i < n; i++) {
		cout << "ingrese el valor del arreglo b en la posicion : " << i + 1 << endl;
		cin >> arreglob[i];
	}

	cout << "arreglo a" << endl;
	for (i = 0; i < n; i++) {
		cout << arregloa[i] << endl;
	}

	cout << "arreglo b" << endl;
	for (i = 0; i < n; i++) {
		cout << arreglob[i] << endl;
	}

	int posicion;
	// ingresar posicion (0 a n) en arreglo a para insertar arreglob
	do {
		cout << "ingresar posicion en arreglo a para add arreglob (0 a " << n << ")" << endl;
		cin >> posicion;
	} while (posicion < 0 || posicion > n);
	cout << endl;

	//desplazar elementos  arregloa a la derecha para hacer espacio
	for (i = n - 1; i >= posicion; i--) {
		arregloa[i + n] = arregloa[i];
	}

	//insertar arreglob en arregloa  de posicion
	for (i = 0; i < n; i++) {
		arregloa[posicion + i] = arreglob[i];
	}

	// imprimir arregloa resultante
	for (i = 0; i < n * 2; i++) {
		cout << arregloa[i] << endl;
	}

	return 0;
}
