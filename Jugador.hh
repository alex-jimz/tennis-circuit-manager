/** @file Jugador.hh
    @brief Especificación de la clase Jugador
*/

#ifndef _JUGADOR_HH_
#define _JUGADOR_HH_

#ifndef NO_DIAGRAM
#include "PRO2Excepcio.hh"
#include <iostream>
#endif

/** @class Jugador
    @brief Representa un jugador o jugadora de tenis, junto con sus estadísticas.

    Más detalladamente, un jugador está formado por su nombre, los puntos que tiene, su posición en el ranking y las siguientes estadísticas: torneos disputados, partidos ganados, partidos perdidos, sets ganados, sets perdidos, juegos ganados y juegos perdidos.

*/
class Jugador
{
public:
  //Constructoras

  /** @brief Creadora por defecto.

      Se ejecuta automáticamente al declarar un \ref Jugador.
      \pre <em>cierto</em>
      \post El resultado es un \ref Jugador sin \ref nombre y con todas las estadísticas a 0.
  */
  Jugador();

  /** @brief Creadora con valores concretos.

      \pre <em>cierto</em>
      \post El resultado es un \ref Jugador con \ref nombre *name* y las estadísticas a 0.
  */
  Jugador(string name);

  /** @brief Creadora con valores concretos 2.

      \pre *pos* > 1
      \post El resultado es un \ref Jugador con \ref nombre *name*, \ref posicion *pos* y el resto de estadísticas a 0.
  */
  Jugador(string name, int pos);

  //Modificadoras

  /** @brief Modificadora de los \ref puntos del \ref Jugador.
      \pre *p* <= \ref puntos
      \post Suma *p* a los \ref puntos del \ref Jugador.
  */
  void sum_puntos(int p);

  /** @brief Modificadora de la \ref posicion del \ref Jugador.
      \pre *pos* > 1
      \post \ref posicion = *pos*
  */
  void mod_pos(int pos);

  /** @brief Modificadora de las estadísticas del \ref Jugador.
      \pre <em>cierto</em>
      \post Suma *t* a \ref torneos, *pw* a \ref partidos_w, *pl* a \ref partidos_l, *sw* a \ref sets_w, *sl* a \ref sets_l, *jw* a \ref juegos_w y *jl* a \ref juegos_l.
  */
  void sum_stats(int t, int pw, int pl, int sw, int sl, int jw, int jl);

  /** @brief Suma de \ref puntos y estadísticas.
      \pre <em>cierto</em>
      \post Suma al parámetro implícito los \ref puntos y estadísticas de *player*.
  */
  void sum_jugador(const Jugador& player);

  //Consultoras

  /** @brief Consultora de \ref nombre.
      \pre <em>cierto</em>
      \post El resultado es el \ref nombre del parámetro implícito.
  */
  string consul_nombre() const;

  /** @brief Consultora de \ref puntos
      \pre <em>cierto</em>
      \post El resultado son los \ref puntos del parámetro implícito
  */
  int consul_puntos() const;

  /** @brief Consultora de \ref posicion.
      \pre <em>cierto</em>
      \post El resultado es la \ref posicion en el ranking del parámetro implícito.
  */
  int consul_pos() const;


  //Escritura de jugador

  /** @brief Operación de escritura.

      \pre <em>cierto</em>
      \post Se han escrito en el canal de salida el \ref nombre, la \ref posicion en el ranking, los \ref puntos y el resto de las estadísticas del parámetro implícito.
  */
  void escribir() const;

private:
    string nombre;  /**< @brief Nombre identificador del jugador */
    int posicion;   /**< @brief Posición del jugador en el ranking */
    int puntos;     /**< @brief Puntos del jugador */
    int torneos;    /**< @brief Torneos disputados */
    int partidos_w; /**< @brief Partidos ganados */
    int partidos_l; /**< @brief Partidos perdidos */
    int sets_w;     /**< @brief Sets ganados */
    int sets_l;     /**< @brief Sets perdidos */
    int juegos_w;   /**< @brief Juegos ganados */
    int juegos_l;   /**< @brief Juegos perdidos */

    /** @brief Consultora de estadísticas
        \pre <em>cierto</em>
        \post *t* = \ref torneos, *pw* = \ref partidos_w, *pl* = \ref partidos_l, *sw* = \ref sets_w, *sl* = \ref sets_l, *jw* = \ref juegos_w y *jl* = \ref juegos_l
    */
    void extraer_stats(int& t, int& pw, int& pl, int& sw, int& sl, int& jw, int& jl) const;
};

#endif
