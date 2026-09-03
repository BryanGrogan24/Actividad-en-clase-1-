#include <stdio.h>
#include <chrono>

int main(){
    auto inicio = std::chrono::high_resolution_clock::now();
    int a=10;
    int b=20;
    int suma = a + b;

    auto fin = std::chrono::high_resolution_clock::now();
    printf("La suma es: %d\n", suma);
    std::chrono::duration<double, std::milli> tiempo = fin - inicio;

    printf("\nTiempo de ejecucion: %f ms\n", tiempo.count());
    return 0;
}