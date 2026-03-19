/** @file Cjt_jugadores.hh
    @brief Especificación de la clase Cjt_jugadores
*/

#ifndef _CJT_JUGADORES_HH_
#define _CJT_JUGADORES_HH_

#include "Jugador.hh"

#ifndef NO_DIAGRAM
#include <vector>
#include <map>
#include <algorithm>
#endif

/** @class Cjt_jugadores
    @brief Representa un conjunto de jugadores.

    Por un lado, tenemos un conjunto de jugadores ordenados alfabéticamente, al que llamaremos \ref conjunto. Por otro lado, un conjunto de jugadores ordenados por puntos, al que llamaremos \ref ranking.

 */
class Cjt_jugadores
  {

public:
  //Constructoras

  /** @brief Creadora por defecto.

      Se ejecuta automáticamente al declarar un conjunto de jugadores.
      \pre <em>cierto</em>
      \post El resultado es un conjunto de jugadores vacío.
  */
  Cjt_jugadores();

  //Modificadoras

  /** @brief Ordena el \ref ranking y actualiza las posiciones del \ref conjunto.
      \pre <em>cierto</em>
      \post El \ref ranking queda ordenado por orden decreciente de puntos y, en caso de empate, queda más arriba el \ref Jugador cuya posición anterior era menor. Se actualizan las posiciones del \ref ranking y de los jugadores en el \ref conjunto.
  */
  void actualizar_ranking();

  /** @brief Actualiza el conjunto de jugadores después de un \ref Torneo.
      \pre <em>cierto</em>
      \post A partir del vector v de jugadores, actualiza el \ref ranking y el \ref conjunto (sumando puntos y estadísticas).
  */
  void torneo_finalizado(const vector<Jugador>& v);

  /** @brief Resta de puntos.
      \pre <em>cierto</em>
      \post Resta a los jugadores del \ref conjunto cuyo nombre aparece en *d* los puntos que tiene asociados en *d*. Es la operación previa a borrar un \ref Torneo.
  */
  void resta_puntos(const map<string,int>& d);

  /** @brief Añade un \ref Jugador al conjunto de jugadores.
      \pre <em>cierto</em>
      \post Si no existe un \ref Jugador con nombre *id* en el conjunto de jugadores, retorna true y el parámetro implícito contiene su carga original más el \ref Jugador con nombre *id*. En el \ref ranking, el \ref Jugador es colocado en última posición, mientras que en el \ref conjunto se coloca en el lugar que le corresponde según el orden alfabético. Si ya existe un \ref Jugador con nombre *id*, retorna false y no hace nada.
  */
  bool anadir_jugador(string id);

  /** @brief Elimina el \ref Jugador con nombre *id* del conjunto de jugadores.
      \pre <em>cierto</em>
      \post Si el \ref Jugador con nombre *id* se encuentra en el conjunto de jugadores, retorna true, lo elimina y actualiza las posiciones del conjunto de jugadores. Sino, retorna false y no hace nada.
  */
  bool eliminar_jugador(string id);


  // Consultoras

  /** @brief Consultora de jugador.

      \pre <em>cierto</em>
      \post Si el \ref Jugador se encuentra en el conjunto de jugadores, retorna true e imprime su posición, nombre y puntos. Sino, retorna false.
  */
  bool consultar_jugador(string id) const;

  /** @brief Consultora de \ref Jugador segun la posición.

      \pre 1 <= *pos* <= ranking.size()
      \post Retorna el nombre del \ref Jugador que está en la posición *pos* del \ref ranking.
  */
  string consultar_jugador_pos(int pos) const;

  /** @brief Consultora del número de jugadores.

      \pre <em>cierto</em>
      \post Retorna el número de jugadores que hay en el conjunto de jugadores.
  */
  int consultar_size() const;


  // Lectura del conjunto de jugadores

  /** @brief Operación de lectura.

      \pre En el canal de entrada hay un entero *P* y una secuencia de *P* strings.
      \post Lee del canal de entrada un número *P* >= 0 (número de jugadores) y una secuencia de *P* strings y construye el conjunto de jugadores.
  */
  void leer();

  // Escritura del conjunto de jugadores

  /** @brief Operación de escritura del conjunto.

      \pre <em>cierto</em>
      \post Se listan, por orden creciente de identificador (nombre), el nombre, la posición en el \ref ranking, los puntos y el resto de las estadísticas de cada \ref Jugador.
  */
  void escribir_conjunto() const;

  /** @brief Operación de escritura del ranking.

      \pre <em>cierto</em>
      \post Se listan, por orden creciente de \ref ranking actual, la posición, el nombre y los puntos de cada \ref Jugador del circuito.
  */
  void escribir_ranking() const;

private:
    /** @brief Representa un \Jugador de forma resumida. Contiene el nombre, los puntos y la posición en el \ref ranking del \ref Jugador. */
    struct Player {
        string id;  /**< @brief Nombre del jugador */
        int pts;    /**< @brief Puntos del jugador */
        int pos;    /**< @brief Posición en el \ref ranking del jugador */
    };

    /** @brief Diccionario de jugadores ordenado alfabéticamente según el nombre de los jugadores. */
    map<string, Jugador> conjunto;

    /** @brief Vector que contiene el nombre, los puntos y la posición de cada \ref Jugador, ordenado según los puntos y, en caso de empate, queda delante el jugador cuya posición previa era menor, es decir, el que estaba antes más arriba. */
    vector<Player> ranking;

    /** @brief Operación constructora de un \ref Player con valores concretos.

        \pre <em>cierto</em>
        \post Retorna un \ref Player con nombre y posición.
    */
    static Player jugador(string id, int pos);

    /** @brief Función de comparación para ordenar el ranking.

        \pre <em>cierto</em>
        \post Retorna true si el jugador representado por **a** tiene más puntos que el jugador representado por **b** y, en caso de empate, si la posición de **a** es menor que la de **b**. En caso contrario, retorna false.
    */
    static bool comp(const Player& a, const Player& b);
};
#endif
