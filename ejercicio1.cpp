#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono> 


using namespace std;
using namespace std::chrono;

int main(){ 
    auto inicio = high_resolution_clock::now();

    srand(time(0));
    double suma = 0;

    cout<< "Ingrese 10 valores aleatorios"<< endl;
    for(int i=1; i<=10; i++){
        int valor = 1 + rand()%100;
        cout << "valor aleatorio " << i << ": " << valor << endl;
        suma += valor;
    }

    double promedio = suma/10;

    auto fin = high_resolution_clock::now();
    auto duracion = duration_cast<microseconds>(fin - inicio).count();

    cout<<"Suma total:"<< suma << endl;
    cout<<"Promedio total:"<< promedio << endl;
    cout << "Tiempo de ejecucion: " << duracion << " microsegundos (" 
         << duracion / 1000.0 << " ms)" << endl;
    return 0;

}