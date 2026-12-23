# Repositorio de Códigos — Programación Orientada a Objetos I (C++)

**Autor:** Cristian Alex Checalla Alata  
**Institución:** Ingeniería de Sistemas — Universidad Nacional del Altiplano (UNAP)  
**Lenguaje:** C++

Este repositorio reúne los ejercicios prácticos, soluciones de programación competitiva y guías de estudio desarrollados para el curso de **Programación Orientada a Objetos I**.

---

## Índice

- [Estructura del repositorio](#estructura-del-repositorio)
- [Cómo compilar y ejecutar](#cómo-compilar-y-ejecutar)
- [1. Compendio de 100 ejercicios](#1-compendio-de-100-ejercicios-en-c)
- [2. Programación Competitiva](#2-programación-competitiva-a--h)
- [3. Manejo de Excepciones](#3-manejo-de-excepciones-try-throw-catch)
- [4. Sobrecarga de Operadores](#4-sobrecarga-de-operadores)
- [Material de apoyo](#material-de-apoyo-pdf)

---

## Estructura del repositorio

| Carpeta | Contenido | Cantidad |
| :--- | :--- | :---: |
| [Archivos PDF referentes al repositorio](Archivos%20PDF%20referentes%20al%20repositorio/) | Guías de estudio, enunciados de ejercicios y diapositivas del curso. | 4 PDF |
| [Compendio 100 ejercicios C++](Compendio%20100%20ejercicios%20C%2B%2B/) | Práctica progresiva desde fundamentos hasta punteros y memoria dinámica. | 100 `.cpp` |
| [Codigos Desarrollados Programacion Competitiva](Codigos%20Desarrollados%20Programacion%20Competitiva/) | Soluciones de los desafíos de programación competitiva (A – H). | 8 `.cpp` |
| [Manejo de Excepciones](Manejo%20de%20Excepciones/) | Ejercicios con `try`, `throw` y `catch` (`<stdexcept>`). | 4 `.cpp` |
| [Sobrecarga de Operadores](Sobrecarga%20de%20Operadores/) | Clases `Fraccion` y `Persona` con operadores sobrecargados. | 3 `.cpp` |

---

## Cómo compilar y ejecutar

**Requisito:** un compilador de C++ compatible con C++11 o superior (por ejemplo, `g++`).

```bash
g++ -std=c++11 "Compendio 100 ejercicios C++/31 Numero primo.cpp" -o programa
./programa
```

En Windows, ejecuta `programa.exe`. Las comillas son necesarias porque las rutas tienen espacios.

---

## Contenido por sección

### 1. Compendio de 100 ejercicios en C++

| Bloque | Ejercicios | Tema | Nivel |
| :---: | :---: | :--- | :--- |
| 1 | 01 – 10 | Operaciones aritméticas y operadores | Básico |
| 2 | 11 – 20 | Estructuras condicionales (`if` / `else` / `switch`) | Básico |
| 3 | 21 – 30 | Estructuras repetitivas (`for` / `while` / `do while`) | Básico |
| 4 | 31 – 40 | Números primos y teoría de números | Intermedio |
| 5 | 41 – 50 | Funciones y recursividad | Intermedio |
| 6 | 51 – 60 | Arreglos unidimensionales | Intermedio |
| 7 | 61 – 70 | Matrices (arreglos bidimensionales) | Intermedio |
| 8 | 71 – 80 | Métodos de ordenamiento | Avanzado |
| 9 | 81 – 90 | Métodos de búsqueda | Avanzado |
| 10 | 91 – 100 | Punteros y gestión de memoria | Avanzado |

**Ir a un ejercicio** (despliega un bloque):

<details>
<summary>Bloque 1: Operaciones aritméticas y operadores</summary>

- [01 Suma de dos numeros](Compendio%20100%20ejercicios%20C%2B%2B/01%20Suma%20de%20dos%20numeros.cpp)
- [02 Operaciones basicas](Compendio%20100%20ejercicios%20C%2B%2B/02%20Operaciones%20basicas.cpp)
- [03 Division y modulo](Compendio%20100%20ejercicios%20C%2B%2B/03%20Division%20y%20modulo.cpp)
- [04 Promedio de notas](Compendio%20100%20ejercicios%20C%2B%2B/04%20Promedio%20de%20notas.cpp)
- [05 Conversor de temperatura](Compendio%20100%20ejercicios%20C%2B%2B/05%20Conversor%20de%20temperatura.cpp)
- [06 Area de un triangulo](Compendio%20100%20ejercicios%20C%2B%2B/06%20Area%20de%20un%20triangulo.cpp)
- [07 Intercambio de valores](Compendio%20100%20ejercicios%20C%2B%2B/07%20Intercambio%20de%20valores.cpp)
- [08 Intercambio sin auxiliar](Compendio%20100%20ejercicios%20C%2B%2B/08%20Intercambio%20sin%20auxiliar.cpp)
- [09 Ultimo digito](Compendio%20100%20ejercicios%20C%2B%2B/09%20Ultimo%20digito.cpp)
- [10 Suma de digitos](Compendio%20100%20ejercicios%20C%2B%2B/10%20Suma%20de%20digitos.cpp)

</details>

<details>
<summary>Bloque 2: Estructuras condicionales (if / else / switch)</summary>

- [11 Positivo o negativo](Compendio%20100%20ejercicios%20C%2B%2B/11%20Positivo%20o%20negativo.cpp)
- [12 Numero par o impar](Compendio%20100%20ejercicios%20C%2B%2B/12%20Numero%20par%20o%20impar.cpp)
- [13 Mayor de dos numeros](Compendio%20100%20ejercicios%20C%2B%2B/13%20Mayor%20de%20dos%20numeros.cpp)
- [14 Mayor de tres numeros](Compendio%20100%20ejercicios%20C%2B%2B/14%20Mayor%20de%20tres%20numeros.cpp)
- [15 Año bisiesto](Compendio%20100%20ejercicios%20C%2B%2B/15%20A%C3%B1o%20bisiesto.cpp)
- [16 Clasificacion de notas](Compendio%20100%20ejercicios%20C%2B%2B/16%20Clasificacion%20de%20notas.cpp)
- [17 Calculadora](Compendio%20100%20ejercicios%20C%2B%2B/17%20Calculadora.cpp)
- [18 Descuento de compras](Compendio%20100%20ejercicios%20C%2B%2B/18%20Descuento%20de%20compras.cpp)
- [19 Tipo de triangulo](Compendio%20100%20ejercicios%20C%2B%2B/19%20Tipo%20de%20triangulo.cpp)
- [20 Cajero automatico](Compendio%20100%20ejercicios%20C%2B%2B/20%20Cajero%20automatico.cpp)

</details>

<details>
<summary>Bloque 3: Estructuras repetitivas (for / while / do while)</summary>

- [21 Numeros del 1 a 100](Compendio%20100%20ejercicios%20C%2B%2B/21%20Numeros%20del%201%20a%20100.cpp)
- [22 Numeros pares](Compendio%20100%20ejercicios%20C%2B%2B/22%20Numeros%20pares.cpp)
- [23 Tabla de multiplicar](Compendio%20100%20ejercicios%20C%2B%2B/23%20Tabla%20de%20multiplicar.cpp)
- [24 Suma acumulada](Compendio%20100%20ejercicios%20C%2B%2B/24%20Suma%20acumulada.cpp)
- [25 Factorial iterativo](Compendio%20100%20ejercicios%20C%2B%2B/25%20Factorial%20iterativo.cpp)
- [26 Contador de Digitos](Compendio%20100%20ejercicios%20C%2B%2B/26%20Contador%20de%20Digitos.cpp)
- [27 Numero invertido](Compendio%20100%20ejercicios%20C%2B%2B/27%20Numero%20invertido.cpp)
- [28 Numero capicua](Compendio%20100%20ejercicios%20C%2B%2B/28%20Numero%20capicua.cpp)
- [29 Serie fibonacci](Compendio%20100%20ejercicios%20C%2B%2B/29%20Serie%20fibonacci.cpp)
- [30 Adivina el numero](Compendio%20100%20ejercicios%20C%2B%2B/30%20Adivina%20el%20numero.cpp)

</details>

<details>
<summary>Bloque 4: Números primos y teoría de números</summary>

- [31 Numero primo](Compendio%20100%20ejercicios%20C%2B%2B/31%20Numero%20primo.cpp)
- [32 Primos en un intervalo](Compendio%20100%20ejercicios%20C%2B%2B/32%20Primos%20en%20un%20intervalo.cpp)
- [33 Cantidad de primos](Compendio%20100%20ejercicios%20C%2B%2B/33%20Cantidad%20de%20primos.cpp)
- [34 Primos gemelos](Compendio%20100%20ejercicios%20C%2B%2B/34%20Primos%20gemelos.cpp)
- [35 Descomposicion factorial](Compendio%20100%20ejercicios%20C%2B%2B/35%20Descomposicion%20factorial.cpp)
- [36 Numeros perfectos](Compendio%20100%20ejercicios%20C%2B%2B/36%20Numeros%20perfectos.cpp)
- [37 Numeros amigos](Compendio%20100%20ejercicios%20C%2B%2B/37%20Numeros%20amigos.cpp)
- [38 Maximo comun divisor](Compendio%20100%20ejercicios%20C%2B%2B/38%20Maximo%20comun%20divisor.cpp)
- [39 Minimo comun multiplo](Compendio%20100%20ejercicios%20C%2B%2B/39%20Minimo%20comun%20multiplo.cpp)
- [40 Numero de Armstrong](Compendio%20100%20ejercicios%20C%2B%2B/40%20Numero%20de%20Armstrong.cpp)

</details>

<details>
<summary>Bloque 5: Funciones y recursividad</summary>

- [41 Funcion de suma](Compendio%20100%20ejercicios%20C%2B%2B/41%20Funcion%20de%20suma.cpp)
- [42 Funcion de paridad](Compendio%20100%20ejercicios%20C%2B%2B/42%20Funcion%20de%20paridad.cpp)
- [43 Funcion de numero primo](Compendio%20100%20ejercicios%20C%2B%2B/43%20Funcion%20de%20numero%20primo.cpp)
- [44 Factorial recursivo](Compendio%20100%20ejercicios%20C%2B%2B/44%20Factorial%20recursivo.cpp)
- [45 Fibonacci recursivo](Compendio%20100%20ejercicios%20C%2B%2B/45%20Fibonacci%20recursivo.cpp)
- [46 Suma recursivo](Compendio%20100%20ejercicios%20C%2B%2B/46%20Suma%20recursivo.cpp)
- [47 Potencia recursiva](Compendio%20100%20ejercicios%20C%2B%2B/47%20Potencia%20recursiva.cpp)
- [48 Invertir una cadena](Compendio%20100%20ejercicios%20C%2B%2B/48%20Invertir%20una%20cadena.cpp)
- [49 MCD recursivo](Compendio%20100%20ejercicios%20C%2B%2B/49%20MCD%20recursivo.cpp)
- [50 Torres de Hanoi](Compendio%20100%20ejercicios%20C%2B%2B/50%20Torres%20de%20Hanoi.cpp)

</details>

<details>
<summary>Bloque 6: Arreglos unidimensionales</summary>

- [51 Registro de Elementos](Compendio%20100%20ejercicios%20C%2B%2B/51%20Registro%20de%20Elementos.cpp)
- [52 Suma de elementos](Compendio%20100%20ejercicios%20C%2B%2B/52%20Suma%20de%20elementos.cpp)
- [53 Promedio del arreglo](Compendio%20100%20ejercicios%20C%2B%2B/53%20Promedio%20del%20arreglo.cpp)
- [54 Mayor y menor](Compendio%20100%20ejercicios%20C%2B%2B/54%20Mayor%20y%20menor.cpp)
- [55 Contar positivos y negativos](Compendio%20100%20ejercicios%20C%2B%2B/55%20Contar%20positivos%20y%20negativos.cpp)
- [56 Invertir arreglo](Compendio%20100%20ejercicios%20C%2B%2B/56%20Invertir%20arreglo.cpp)
- [57 Eliminar duplicados](Compendio%20100%20ejercicios%20C%2B%2B/57%20Eliminar%20duplicados.cpp)
- [58 Frecuencia de elementos](Compendio%20100%20ejercicios%20C%2B%2B/58%20Frecuencia%20de%20elementos.cpp)
- [59 Rotacion de elementos](Compendio%20100%20ejercicios%20C%2B%2B/59%20Rotacion%20de%20elementos.cpp)
- [60 Union de arreglos](Compendio%20100%20ejercicios%20C%2B%2B/60%20Union%20de%20arreglos.cpp)

</details>

<details>
<summary>Bloque 7: Matrices (arreglos bidimensionales)</summary>

- [61 Registro de matriz](Compendio%20100%20ejercicios%20C%2B%2B/61%20Registro%20de%20matriz.cpp)
- [62 Suma de matrices](Compendio%20100%20ejercicios%20C%2B%2B/62%20Suma%20de%20matrices.cpp)
- [63 Resta de matrices](Compendio%20100%20ejercicios%20C%2B%2B/63%20Resta%20de%20matrices.cpp)
- [64 Multiplicacion por escalar](Compendio%20100%20ejercicios%20C%2B%2B/64%20Multiplicacion%20por%20escalar.cpp)
- [65 Transpuesta](Compendio%20100%20ejercicios%20C%2B%2B/65%20Transpuesta.cpp)
- [66 Diagonal principal](Compendio%20100%20ejercicios%20C%2B%2B/66%20Diagonal%20principal.cpp)
- [67 Diagonal secundaria](Compendio%20100%20ejercicios%20C%2B%2B/67%20Diagonal%20secundaria.cpp)
- [68 Matriz identidad](Compendio%20100%20ejercicios%20C%2B%2B/68%20Matriz%20identidad.cpp)
- [69 Matriz simetrica](Compendio%20100%20ejercicios%20C%2B%2B/69%20Matriz%20simetrica.cpp)
- [70 Multiplicacion de matrices](Compendio%20100%20ejercicios%20C%2B%2B/70%20Multiplicacion%20de%20matrices.cpp)

</details>

<details>
<summary>Bloque 8: Métodos de ordenamiento</summary>

- [71 Bubble sort](Compendio%20100%20ejercicios%20C%2B%2B/71%20Bubble%20sort.cpp)
- [72 Bubble sort descendente](Compendio%20100%20ejercicios%20C%2B%2B/72%20Bubble%20sort%20descendente.cpp)
- [73 Selection sort](Compendio%20100%20ejercicios%20C%2B%2B/73%20Selection%20sort.cpp)
- [74 Insertion sort](Compendio%20100%20ejercicios%20C%2B%2B/74%20Insertion%20sort.cpp)
- [75 Shell sort](Compendio%20100%20ejercicios%20C%2B%2B/75%20Shell%20sort.cpp)
- [76 Merge sort](Compendio%20100%20ejercicios%20C%2B%2B/76%20Merge%20sort.cpp)
- [77 Quick sort](Compendio%20100%20ejercicios%20C%2B%2B/77%20Quick%20sort.cpp)
- [78 Comparacion de algoritmos](Compendio%20100%20ejercicios%20C%2B%2B/78%20Comparacion%20de%20algoritmos.cpp)
- [79 Ordenamiento de registros](Compendio%20100%20ejercicios%20C%2B%2B/79%20Ordenamiento%20de%20registros.cpp)
- [80 Top 10](Compendio%20100%20ejercicios%20C%2B%2B/80%20Top%2010.cpp)

</details>

<details>
<summary>Bloque 9: Métodos de búsqueda</summary>

- [81 Busqueda secuencial](Compendio%20100%20ejercicios%20C%2B%2B/81%20Busqueda%20secuencial.cpp)
- [82 Busqueda secuencial multiple](Compendio%20100%20ejercicios%20C%2B%2B/82%20Busqueda%20secuencial%20multiple.cpp)
- [83 Busqueda binaria](Compendio%20100%20ejercicios%20C%2B%2B/83%20Busqueda%20binaria.cpp)
- [84 Busqueda binaria recursiva](Compendio%20100%20ejercicios%20C%2B%2B/84%20Busqueda%20binaria%20recursiva.cpp)
- [85 Primera aparicion](Compendio%20100%20ejercicios%20C%2B%2B/85%20Primera%20aparicion.cpp)
- [86 Ultima aparicion](Compendio%20100%20ejercicios%20C%2B%2B/86%20Ultima%20aparicion.cpp)
- [87 Insertar ordenadamente](Compendio%20100%20ejercicios%20C%2B%2B/87%20Insertar%20ordenadamente.cpp)
- [88 Buscar una matriz](Compendio%20100%20ejercicios%20C%2B%2B/88%20Buscar%20una%20matriz.cpp)
- [89 Busqueda en matriz ordenada](Compendio%20100%20ejercicios%20C%2B%2B/89%20Busqueda%20en%20matriz%20ordenada.cpp)
- [90 Sistema de busqueda de estudiantes](Compendio%20100%20ejercicios%20C%2B%2B/90%20Sistema%20de%20busqueda%20de%20estudiantes.cpp)

</details>

<details>
<summary>Bloque 10: Punteros y gestión de memoria</summary>

- [91 Direccion de memoria](Compendio%20100%20ejercicios%20C%2B%2B/91%20Direccion%20de%20memoria.cpp)
- [92 Modificar mediante punteros](Compendio%20100%20ejercicios%20C%2B%2B/92%20Modificar%20mediante%20punteros.cpp)
- [93 Intercambio con punteros](Compendio%20100%20ejercicios%20C%2B%2B/93%20Intercambio%20con%20punteros.cpp)
- [94 Recorrido de arreglo](Compendio%20100%20ejercicios%20C%2B%2B/94%20Recorrido%20de%20arreglo.cpp)
- [95 Suma mediante punteros](Compendio%20100%20ejercicios%20C%2B%2B/95%20Suma%20mediante%20punteros.cpp)
- [96 Memoria dinamica](Compendio%20100%20ejercicios%20C%2B%2B/96%20Memoria%20dinamica.cpp)
- [97 Redimensionamiento dinamico](Compendio%20100%20ejercicios%20C%2B%2B/97%20Redimensionamiento%20dinamico.cpp)
- [98 Matriz dinamica](Compendio%20100%20ejercicios%20C%2B%2B/98%20Matriz%20dinamica.cpp)
- [99 Lista enlazada simple](Compendio%20100%20ejercicios%20C%2B%2B/99%20Lista%20enlazada%20simple.cpp)
- [100 Gestion dinamica de estudiantes](Compendio%20100%20ejercicios%20C%2B%2B/100%20Gestion%20dinamica%20de%20estudiantes.cpp)

</details>

[⬆ Volver al índice](#índice)

### 2. Programación Competitiva (A – H)

Los programas leen los datos por la entrada estándar e imprimen **solo el resultado**, sin mensajes. Los enunciados están en [Desafios Programacion Competitiva.pdf](Archivos%20PDF%20referentes%20al%20repositorio/Desafios%20Programacion%20Competitiva.pdf).

| Problema | Objetivo | Técnica |
| :--- | :--- | :--- |
| [A. Red de Laboratorios](Codigos%20Desarrollados%20Programacion%20Competitiva/A%20Red%20de%20Laboratorios.cpp) | Contar redes independientes | DSU (Union-Find) |
| [B. Credencial Extraviada](Codigos%20Desarrollados%20Programacion%20Competitiva/B%20Credencial%20Extraviada.cpp) | Hallar el identificador que aparece una sola vez | Operador XOR |
| [C. Grafo Hiperespacial](Codigos%20Desarrollados%20Programacion%20Competitiva/C%20Grafo%20Hiperespacial.cpp) | Imprimir el valor que define el teorema del enunciado | Salida constante |
| [D. Cadena de Agradecimientos](Codigos%20Desarrollados%20Programacion%20Competitiva/D%20Cadena%20de%20Agradecimientos.cpp) | Contar los mensajes recibidos por persona | Simulación con arreglos |
| [E. Memes en Tendencia](Codigos%20Desarrollados%20Programacion%20Competitiva/E%20Memes%20en%20Tendencia.cpp) | Hallar el identificador más repetido | Ordenamiento y conteo |
| [F. Racha de Campeones](Codigos%20Desarrollados%20Programacion%20Competitiva/F%20Racha%20de%20Campeones.cpp) | Hallar la mayor racha de victorias | Contador en un recorrido |
| [G. El Tesoro del Titicaca](Codigos%20Desarrollados%20Programacion%20Competitiva/G%20El%20Tesoro%20del%20Titicaca.cpp) | Hallar el camino más corto en un mapa | BFS |
| [H. Ruta 4](Codigos%20Desarrollados%20Programacion%20Competitiva/H%20Ruta%204.cpp) | Calcular la espera del próximo bus | Búsqueda secuencial |

**Ejemplo (H. Ruta 4):**

```text
Entrada:          Salida:
13                2
5
2 8 15 20 30
```

[⬆ Volver al índice](#índice)

### 3. Manejo de Excepciones (`try`, `throw`, `catch`)

Los cuatro programas rechazan las entradas que no son numéricas donde se espera un número.

| Archivo | Caso controlado | Excepciones |
| :--- | :--- | :--- |
| [1 Division de Numeros](Manejo%20de%20Excepciones/1%20Division%20de%20Numeros.cpp) | División entre cero | `runtime_error`, `invalid_argument` |
| [2 Validacion de edad](Manejo%20de%20Excepciones/2%20Validacion%20de%20edad.cpp) | Edad negativa | `invalid_argument` |
| [3 Acceso a un Vector](Manejo%20de%20Excepciones/3%20Acceso%20a%20un%20Vector.cpp) | Posición fuera de rango | `out_of_range`, `invalid_argument` |
| [4 Calculadora Basica](Manejo%20de%20Excepciones/4%20Calculadora%20Basica.cpp) | Operación no válida y división entre cero | `invalid_argument`, `runtime_error` |

[⬆ Volver al índice](#índice)

### 4. Sobrecarga de Operadores

| Archivo | Operadores | Descripción |
| :--- | :---: | :--- |
| [1 Clase Fraccion](Sobrecarga%20de%20Operadores/1%20Clase%20Fraccion.cpp) | `+` `-` `/` | Opera fracciones y simplifica el resultado. |
| [2 Comparacion de fracciones](Sobrecarga%20de%20Operadores/2%20Comparacion%20de%20fracciones.cpp) | `==` `<` | Indica si son equivalentes o cuál es menor. |
| [3 Clase persona](Sobrecarga%20de%20Operadores/3%20Clase%20persona.cpp) | `+` `-` `==` | Suma, resta y compara edades (año de 360 días, mes de 30). |

---

[⬆ Volver al índice](#índice)

## Material de apoyo (PDF)

* [Desafios Programacion Competitiva.pdf](Archivos%20PDF%20referentes%20al%20repositorio/Desafios%20Programacion%20Competitiva.pdf)
* [DiapositivasmanejodeexcepcionesTryCatch.pdf](Archivos%20PDF%20referentes%20al%20repositorio/DiapositivasmanejodeexcepcionesTryCatch.pdf)
* [Diapositivassobrecargadeoperadores.pdf](Archivos%20PDF%20referentes%20al%20repositorio/Diapositivassobrecargadeoperadores.pdf)
* [cuaderno_100_ejercicios_programacion.pdf](Archivos%20PDF%20referentes%20al%20repositorio/cuaderno_100_ejercicios_programacion.pdf)

[⬆ Volver al índice](#índice)
