import random 
import time 
print("Generar 500 valores aleatorios para presentar la suma y promedio")

inicio=time.perf_counter()
pares=0
impares=0

for i in range(1,501): 
    numero=random.randint(50,100)
    if numero % 2 == 0:
        pares+=1
    else:
        impares=+1
fin = time.perf_counter()
duracion_ms = (fin - inicio) * 1000

print("La cantidad de números pares es:", pares)
print("La cantidad de números impares es:", impares)
print(f"Tiempo de ejecución: {duracion_ms} ms")