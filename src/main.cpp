#include "../include/lexer.hpp"
#include <iostream>

int main()
{
  std::string codigo = "123+456";
  std::size_t posicion = 4;

  std::cout << leer_numero(codigo, posicion) << '\n';
  std::cout << posicion << '\n';

  return 0;
}
