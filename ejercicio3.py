import random
import time

inicio = time.perf_counter()

TAM = 25
sucursales = []
ventas = []

for i in range(1, TAM + 1):
    sucursales.append(f"Sucursal {i}")
    ventas.append(random.randint(1000, 10000))

promedio = sum(ventas) / TAM

print("--- Ejercicio 3 (Python) ---")
print(f"Promedio general de ventas: ${promedio}")
print("Sucursales sobre el promedio:")

for i in range(TAM):
    if ventas[i] > promedio:
        print(f"{sucursales[i]} - Ventas: ${ventas[i]:.2f}")

fin = time.perf_counter()
duracion_ms = (fin - inicio) * 1000

print(f"\nTiempo de ejecución: {duracion_ms} ms")