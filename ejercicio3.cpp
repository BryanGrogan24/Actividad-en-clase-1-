#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <chrono>

using namespace std;
using namespace std::chrono;

int main() {
    auto inicio = high_resolution_clock::now();
    srand(time(0));

    const int TAM = 25;
    string sucursales[TAM];
    double ventas[TAM];
    double suma_ventas = 0.0;

    for (int i = 0; i < TAM; i++) {
        sucursales[i] = "Sucursal " + to_string(i + 1);
        ventas[i] = 1000.0 + (rand() % 9001);
        suma_ventas += ventas[i];
    }

    double promedio = suma_ventas / TAM;

    cout << "Promedio general de ventas: $" << promedio << endl;
    cout << "\nSucursales con ventas por encima del promedio:" << endl;
    cout << "-----------------------------------------------" << endl;

    for (int i = 0; i < TAM; i++) {
        if (ventas[i] > promedio) {
            cout << sucursales[i] << " - Ventas: $" << ventas[i] << endl;
        }
    }

    auto fin = high_resolution_clock::now();
    auto duracion = duration_cast<microseconds>(fin - inicio).count();
    cout << "\nTiempo de ejecucion: " << duracion << " microsegundos (" 
         << duracion / 1000.0 << " ms)" << endl;

    return 0;
}