#ifndef LEXER_HPP
#define LEXER_HPP

#include <string>
#include <vector>

enum class TipoToken
{
  IDENTIFICADOR,
  TIPO_ENTERO,
  TIPO_DECIMAL,
  TIPO_BOOLEANO,
  TIPO_FRASE,

  LITERAL_ENTERO,
  LITERAL_DECIMAL,
  LITERAL_BOOLEANO,
  LITERAL_FRASE,

  CARACTER,
  SUMA,
  RESTA,
  MULTIPLICACION,
  DIVISION,
  RESIDUO,
  POTENCIA,
  PARENTESIS_ABIERTO,
  PARENTESIS_CERRADO,
  LLAVE_ABIERTA,
  LLAVE_CERRADA,
  FIN_SENTENCIA,
  COMA,
  ASIGNACION,
  IGUALDAD,
  DESIGUALDAD,
  MAYOR_IGUAL,
  MENOR_IGUAL,
  CONJUNCION,
  DISYUNCION,
  NEGACION,
  FINAL_ARCHIVO,

  // Palabras reservadas
  VERDADERO,
  FALSO,
  ENTERO,
  DECIMAL,
  BOOLEANO,
  FRASE,
  SI,
  SINO,
  ENTONCES,
  MIENTRAS,
  PARA,
  FUNC,
  DEVOLVER,
  ES,
  IGUAL,
  MAYOR,
  MENOR,
  QUE,
  A
};

struct Token
{
  TipoToken tipo;
  std::string lexema;
  int linea;
  int columna;
};

std::string leer_numero(const std::string& codigo, std::size_t& posicion);
//std::string leer_palabra();
//std::string leer_frase();
//std::string leer_operador();

std::vector<Token> tokenizador(const std::string& codigo);

#endif // LEXER_HPP
