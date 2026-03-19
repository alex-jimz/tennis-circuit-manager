/** @file Cjt_categorias.hh
    @brief Especificación de la clase Cjt_categorias
*/

#ifndef _CJT_CATEGORIAS_HH_
#define _CJT_CATEGORIAS_HH_

#include "Categoria.hh"

#ifndef NO_DIAGRAM
#include <vector>
#endif
using namespace std;

/** @class Cjt_categorias
    @brief Representa un conjunto de \ref Categoria.

 */
class Cjt_categorias
  {

public:
  //Constructoras

  /** @brief Creadora por defecto.

      Se ejecuta automáticamente al declarar un conjunto de categorias.
      \pre <em>cierto</em>
      \post El resultado es un conjunto de categorias no inicializado.
  */
  Cjt_categorias();

  // Consultoras

  /** @brief Consultora del número de categorías.

      \pre <em>cierto</em>
      \post Retorna el número de categorías del conjunto.
  */
  int numero_cat() const;

  /** @brief Consultora de la \ref Categoria i-ésima.

      \pre 0 < i <= categorias.size()
      \post Retorna la \ref Categoria i-ésima del conjunto.
  */
  Categoria consultar_cat(int i) const;


  // Lectura de un conjunto de categorías

  /** @brief Operación de lectura.

      \pre En el canal de entrada hay preparados 2 enteros (*c* y *k*), *c* strings y *c*·*k* enteros.
      \post Lee del canal de entrada el número de categorías (*c*), el número máximo de niveles (*k*) y una secuencia de *c* strings (nombres de las categorias) y c·k enteros (puntos por nivel) y con esa información completa el vector \ref categorias.
  */
  void leer();

  // Escritura de un conjunto de categorías

  /** @brief Operación de escritura.

      \pre <em>cierto</em>
      \post Se listan, por orden creciente de identificador, el nombre y la tabla de puntos por niveles (en orden creciente de nivel) de cada \ref Categoria.
  */
  void escribir() const;

private:
    vector<Categoria> categorias; /**< @brief Vector de \ref Categoria */
    int max_nivel;                /**< @brief Máximo de niveles del \ref Cjt_categorias */
};
#endif
