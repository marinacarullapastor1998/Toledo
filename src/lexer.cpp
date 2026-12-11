#include "../include/lexer.hpp"
#include <cctype>

std::string leer_numero(const std::string& codigo, std::size_t& posicion)
{
  std::string lexema;
  while(posicion < codigo.size() && std::isdigit(static_cast<unsigned char>(codigo[posicion])))
  {
    lexema.push_back(codigo[posicion]);
    ++posicion;
  }
  if(posicion + 1 < codigo.size() && codigo[posicion] == '.' && std::isdigit(static_cast<unsigned char>(codigo[posicion + 1])))
  {
    lexema.push_back(codigo[posicion]);
    ++posicion;

    while(posicion < codigo.size() && std::isdigit(static_cast<unsigned char>(codigo[posicion])))
    {
      lexema.push_back(codigo[posicion]);
      ++posicion;
    }
  }
  return lexema;
}


std::vector<Token> tokenizador(const std::string& codigo)
{
  Token tk;
  std::vector<Token> token;

  tk.tipo = TipoToken::TIPO_ENTERO;
  tk.lexema = codigo;
  tk.linea = 1;
  tk.columna = 1;

  token.push_back(tk);

  return token;
}


