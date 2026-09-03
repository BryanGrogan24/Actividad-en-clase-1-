#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>
using namespace std;
using namespace std::chrono;


int main(){
    auto inicio = high_resolution_clock::now();

    srand(time(0));
    int pares=0, impares =0;

    for(int i=0; i<500; i++){
        int numero = 50 + rand()% (100-50+1);
        if (numero % 2 == 0){
            pares++;
        }
        else{
            impares++;
        }
    }

    auto fin = high_resolution_clock::now();
    auto duracion = duration_cast<microseconds>(fin - inicio).count();

    cout << "La cantidad de numeros pares es: " << pares << endl;
    cout << "La cantidad de numeros impares es: " << impares << endl;
    cout << "Tiempo de ejecucion: " << duracion << " microsegundos (" 
         << duracion / 1000.0 << " ms)" << endl;

    return 0;
}