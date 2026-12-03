#include <iostream>
#include <string>
#include <stdio.h>
#include <conio.h>

using namespace std;

int main() {
	int matriz[6][6];
	int tamanio;

	do {
		cout << "ingrese el tamanio de la matriz :(max 6)"<<endl;
		cin >> tamanio;
	} while (tamanio < 1 || tamanio > 6);

	int i, k;

	//llenar matriz
	for (i = 0; i < tamanio; i++) {
		for (int k = 0; k < tamanio; k++) {
			cout << "ingrese el valor en la posicion [" << i << "][" << k << "]: ";
			cin >> matriz[i][k];
		}
		cout << endl;
	}

	//imprimir matriz
	for (i = 0; i < tamanio; i++) {
		for (int k = 0; k < tamanio; k++) {
			printf("%4d", matriz[i][k]);
		}
		cout << endl;
	}

	int numero_buscar;
	cout << "ingrese el numero para buscar por fila y ordenar: ";
	cin >> numero_buscar;

	//buscar valor  y ordenar menor a mayor  la fila donde aparezca
	for (i = 0; i < tamanio; i++) {
		bool fila_ordenada = false;

		for (int k = 0; k < tamanio; k++) {
			if (matriz[i][k] == numero_buscar && !fila_ordenada) {
				//ordenar  menor  a mayor
				for (int a = 0; a < tamanio - 1; a++) {
					for (int b = 0; b < tamanio - 1 - a; b++) {
						if (matriz[i][b] > matriz[i][b + 1]) {
							int temp = matriz[i][b];
							matriz[i][b] = matriz[i][b + 1];
							matriz[i][b + 1] = temp;
						}
					}
				}
        
				fila_ordenada =  true;
			}
		}
	}

	// imprimir matriz resultante
	cout << "matriz;";
	for (i = 0; i < tamanio; i++) {
		for (int k = 0; k < tamanio; k++) {
			printf("%4d",  matriz[i][k]);
		}
		cout << endl;
	}

	return 0;
}
