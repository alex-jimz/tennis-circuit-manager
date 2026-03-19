/** @file Categoria.hh
    @brief Especificación de la clase Categoria
*/

#ifndef _CATEGORIA_HH_
#define _CATEGORIA_HH_

#ifndef NO_DIAGRAM
#include <vector>
#include <string>
#include <iostream>
#endif
using namespace std;

/** @class Categoria
    @brief Representa una categoría.

    Cada \ref Categoria es representada por un string \ref nombre y un vector \ref puntos de enteros que contiene los puntos que ha de obtener un \ref Jugador en un \ref Torneo de esa \ref Categoria segun el nivel que haya alcanzado.

 */
class Categoria
  {

public:
  //Constructoras

  /** @brief Creadora por defecto.

      Se ejecuta automáticamente al declarar una \ref Categoria.
      \pre <em>cierto</em>
      \post El resultado es una \ref Categoria vacía.
  */
  Categoria();

  /** @brief Creadora con valores concretos.
      \pre niv > 0
      \post El resultado es una \ref Categoria con su nombre y el vector \ref puntos vacío con tamaño *niv*.
  */
  Categoria(string name, int niv);

  // Consultoras

  /** @brief Consultora de los puntos de un nivel.

      \pre 0 < nivel <= puntos.size()
      \post Retorna los puntos que obtiene un \ref Jugador al finalizar en un nivel determinado de un \ref Torneo de esta \ref Categoria.
  */
  int consultar_puntos(int nivel) const;

  /** @brief Consultora del nombre.

      \pre <em>cierto</em>
      \post Retorna el nombre de la \ref Categoria.
  */
  string consultar_nombre() const;

  // Lectura del vector puntos

  /** @brief Operación de lectura.

      \pre En el canal de entrada hay preparados puntos.size() enteros.
      \post Se leen del canal de entrada puntos.size() enteros, con los que se rellena el vector \ref puntos.
  */
  void leer_vector();

  // Escritura de la categoría

  /** @brief Operación de escritura.

      \pre <em>cierto</em>
      \post Se escribe el \ref nombre y la tabla de puntos por niveles (en orden creciente de nivel) de la \ref Categoria.
  */
  void escribir() const;

private:
    string nombre;      /**< @brief Nombre identificador de la \ref Categoria */
    vector<int> puntos; /**< @brief Puntos por nivel de un \ref Torneo de esta \ref Categoria */
};
#endif
