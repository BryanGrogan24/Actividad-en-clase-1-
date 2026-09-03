import random
import time 

suma=0 
inicio = time.perf_counter()

for i in range(1,11):
    valor= random.randint(1,100)
    suma+=valor

promedio=suma/10

fin = time.perf_counter()
duracion_segundos = fin - inicio
duracion_ms = duracion_segundos * 1000

print("la suma es:", suma)
print("el promedio es:", promedio)  
print(f"Tiempo de ejecución: {duracion_ms} ms")