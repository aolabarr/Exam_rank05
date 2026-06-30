*Estas soluciones de los exámenes de 42 han sido desarrollados por [aolabarr](https://github.com/aolabarr/aolabarr).*

# Exámen Rank 05

### Repositorio con la resolución del exámen **Rank 05** del cursus de 42.

Este examen combina ejercicios en **C++** y **C**, trabajando abstracción, estructuras de datos, operadores y algoritmia.

---

## Estructura de los ejercicios

- **Nivel 1 (C++)**
  - polyset
  - bigint
  - vect2

- **Nivel 2 (C)**
  - game_of_life
  - bsq

> En cada carpeta se incluyen los enunciados (excepto BSQ).


## polyset

### Descripción
Implementación en C++ de una clase tipo **set** a partir de una abstracción de **bag**, eliminando duplicados y añadiendo capacidad de búsqueda.

Además, se construyen implementaciones de clases de tipo array secuencial y de árbol binario.

### Conceptos clave
- Programación orientada a objetos (POO)
- Herencia y clases abstractas
- Interfaces (`bag`, `searchable_bag`)
- Estructuras de datos: array vs árbol
- Forma canónica ortodoxa

### Ejecución
```bash
c++ -Wall -Wextra -Werror *.cpp
./a.out
```


## bigint

### Descripción
Implementación de un tipo **BigInt** que permite representar enteros de precisión arbitraria.

Se basa en almacenar el número como una estructura dinámica (string o array de dígitos).

### Conceptos clave
- Representación numérica con strings
- Sobrecarga de operadores (`+`, `<<`, `>>`, comparadores) con implemetnación de aritmética manual
- Gestión de números grandes sin overflow

### Ejecución
```bash
c++ -Wall -Wextra -Werror *.cpp
./a.out
```


## vect2

### Descripción
Clase que representa un **vector 2D** con componentes enteros y operaciones matemáticas asociadas.

### Conceptos clave
- Sobrecarga de operadores (`+`, `-`, `*`, `[]`, `<<`)
- Incremento/decremento (pre y post)
- Operadores miembro vs no miembro
- Const-correctness

### Ejecución
```bash
c++ -Wall -Wextra -Werror *.cpp
./a.out
```


## Game of Life

### Descripción
Simulación del **Juego de la Vida de Conway**, donde una cuadrícula evoluciona según reglas basadas en vecinos.

El estado inicial se genera a partir de comandos en la entrada estándar.

### Conceptos clave
- Matrices dinámicas y gestión con flatened array
- Simulación iterativa
- Reglas de autómatas celulares
- Gestión de memoria (`malloc`, `free`)
- Doble buffer y swap entre estado actual / siguiente

### Ejecución
```bash
gcc -Wall -Wextra -Werror *.c
./a.out <width> <height> <iterations>
```

Ejemplo:
```bash
echo "dxss" | ./a.out 3 3 2
```


## BSQ (Biggest Square)

### Descripción
Problema de encontrar el **mayor cuadrado sin obstáculos** en un mapa.

Se representa sustituyendo las celdas vacías por un carácter que forma el cuadrado máximo.

### Conceptos clave
- Programación dinámica
- Parsing de archivos
- Validación de entrada
- Matrices 2D
- Optimización (O(n²))

### Ejecución
```bash
gcc -Wall -Wextra -Werror *.c
./a.out map_file
```

Entrada estándar:
```bash
cat map_file | ./a.out
```


## Nota

- El BSQ no está en este repositorio, se puede encontrar en otros repositorios de alumnos de 42.


---
