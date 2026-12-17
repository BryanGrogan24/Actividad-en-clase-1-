# Actividad de C++ y Python

Materia: Lenguajes de Programación | Periodo: 2026-2 | Estado: Completado

Tres ejercicios paralelos permiten comparar las mismas tareas en un lenguaje compilado y en Python. El tercer ejercicio procesa ventas de 25 sucursales.

## Equipo de trabajo

- [Bryan Grogan](https://github.com/BryanGrogan24)

## Capturas / Demo

![Actividad de C++ y Python · vista principal](docs/screenshots/main.png)

**Demostración propuesta.** Comparar cada venta impresa con el promedio de su propia ejecución. Al usar números aleatorios, los importes pueden variar.

## Funcionalidad

- [x] Generar y recorrer las ventas de cada sucursal. [Commit b102d64](https://github.com/BryanGrogan24/Actividad-en-clase-1-/commit/b102d6482d47ca488c912e11253b19ca1606a5bc)
- [x] Calcular el promedio y seleccionar las sucursales que lo superan. [Commit b102d64](https://github.com/BryanGrogan24/Actividad-en-clase-1-/commit/b102d6482d47ca488c912e11253b19ca1606a5bc)

## Tecnologías

`C++17` | `Python 3` | `g++`

## Ejecución

Con Git instalado y acceso al repositorio, partir de un directorio nuevo.

```bash
git clone https://github.com/BryanGrogan24/Actividad-en-clase-1-.git proyecto
cd proyecto
```

Instalar g++ con soporte C++17 y Python 3. En PowerShell:
```bash
g++ -std=c++17 ejercicio3.cpp -o ejercicio3.exe
./ejercicio3.exe
python ejercicio3.py
```
En Linux o macOS se puede usar `python3`. Cambiar el número de archivo para ejecutar los ejercicios 1 y 2.

## Métricas de Progreso

| Indicador | Valor |
|---|---|
| Commits totales | 1 |
| Issues / PRs fusionados | 0 / 0 |
| Cobertura de pruebas | Sin porcentaje verificado |
| Última actualización | 2026-09-03 |

Corte del 17 de diciembre de 2026 sobre [`main` · b102d64](https://github.com/BryanGrogan24/Actividad-en-clase-1-/commit/b102d6482d47ca488c912e11253b19ca1606a5bc). El recuento incluye los commits alcanzables desde esa revisión, incluidos los del equipo. Las incidencias y los PR corresponden al repositorio completo.

## Reflexión y Aprendizajes

**Habilidad y conceptos aplicados.** Separar el cálculo del promedio del filtrado permite resolver ambos recorridos en tiempo lineal. Comparar tiempos con datos aleatorios distintos mezcla el coste del algoritmo con las diferencias de entrada y de impresión.

**Qué funcionó bien.** Implementar el mismo criterio en dos lenguajes permite verificar el algoritmo independientemente de la sintaxis.

**Qué se podría mejorar.** Usar el mismo conjunto de ventas en ambos programas y medir varias ejecuciones sin incluir la salida por consola.
