# Toledo

**Un lenguaje de programación en castellano, desarrollado desde cero en C++.**

## Introducción

Toledo es un lenguaje de programación de propósito educativo cuya sintaxis está basada íntegramente en el castellano.

El proyecto nace con el objetivo de profundizar en C++, la teoría de lenguajes formales, la construcción de compiladores y la programación de bajo nivel.

Su compilador se desarrolla desde cero, sin depender de infraestructuras de compilación externas como LLVM.

## Filosofía

Toledo se fundamenta en los siguientes principios:

- Legibilidad por encima de brevedad.
- Sintaxis íntegramente en castellano.
- Nombres de variables descriptivos.
- Gramática formal definida mediante EBNF (ISO/IEC 14977).
- Compilación anticipada (AOT).
- Aprendizaje mediante la implementación manual de los componentes del compilador.
- Simplicidad antes que complejidad innecesaria.

## Ejemplo de sintaxis prevista

```text
entero edad es 25;
decimal precio es 19.99;
frase saludo es "Hola, mundo";
booleano activo es verdadero;

entero resultado es 5 más 3 por 2;

booleano adulto es edad es mayor o igual que 18;
```

## Objetivos técnicos

- [x] Definición inicial de la gramática EBNF.
- [ ] Analizador léxico (lexer).
- [ ] Analizador sintáctico (parser).
- [ ] Árbol de sintaxis abstracta (AST).
- [ ] Analizador semántico.
- [ ] Sistema de tipos.
- [ ] Tabla de símbolos.
- [ ] Generación de código ensamblador.
- [ ] Generación de ejecutables nativos.
- [ ] Optimización de código.
- [ ] Biblioteca estándar.

## Estructura del proyecto

```text
Toledo/
├── CMakeLists.txt
├── README.md
├── docs/
│   ├── FILOSOFIA.md
│   └── grammar.ebnf
├── examples/
├── include/
│   └── lexer.hpp
├── src/
│   ├── lexer.cpp
│   └── main.cpp
└── tests/
```

## Tecnologías

- C++
- Biblioteca estándar de C++
- CMake
- EBNF
- GNU/Linux
- Ensamblador x86-64 (previsto)

## Estado del proyecto

Toledo se encuentra en una fase temprana de desarrollo. Actualmente se está trabajando en la implementación del analizador léxico.

La sintaxis, la arquitectura y las características del lenguaje están sujetas a cambios durante su desarrollo.

## Licencia

GNU General Public License v3.0

## Propósito

Toledo no pretende competir con los lenguajes de programación existentes. Su propósito principal es comprender, mediante la práctica, cómo se diseña e implementa un lenguaje de programación desde sus fundamentos hasta la generación de código ejecutable.

El aprendizaje es el objetivo principal del proyecto.
