import time
inicio = time.perf_counter()

a=10
b=20
suma= a+b

print("La suma es:", suma)
print("\nTiempo de ejecución: ")
fin = time.perf_counter()
tiempo_total = fin - inicio
print(f"\nTiempo de ejecucion: {tiempo_total} segundos")