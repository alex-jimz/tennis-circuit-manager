/** @file Circuito.hh
    @brief Especificación de la clase Circuito
*/

#ifndef _CIRCUITO_HH_
#define _CIRCUITO_HH_

#include "Torneo.hh"
#include "Cjt_jugadores.hh"
#include "Cjt_categorias.hh"

#ifndef NO_DIAGRAM
#include <vector>
#endif

/** @class Circuito
    @brief Representa un conjunto de torneos.

 */
class Circuito
  {

public:
  //Constructoras

  /** @brief Creadora por defecto.

      Se ejecuta automáticamente al declarar un circuito.
      \pre <em>cierto</em>
      \post El resultado es un \ref Circuito vacío.
  */
  Circuito();

  //Modificadoras

  /** @brief Añade un \ref Torneo al \ref Circuito.
      \pre 1 <= *cat* <= *num_cat*
      \post Retorna true si el \ref Torneo con identificador *t* no se encuentra en el \ref Circuito. En este caso, lo añade al \ref Circuito. En caso contrario, retorna false y no hace nada.
  */
  bool anadir_torneo(string t, int cat);

  /** @brief Elimina un \Torneo del \ref Circuito.
      \pre <em>cierto</em>
      \post Retorna true si el \ref Torneo con identificador *t* existe en el \ref Circuito. En este caso, lo elimina y actualiza las posiciones del ranking. Sino, retorna false y no hace nada.
  */
  bool eliminar_torneo(string t, Cjt_jugadores& players);

  /** @brief Elimina un jugador del circuito.
      \pre <em>cierto</em>
      \post Elimina al \ref Jugador con identificador *name* de todos los torneos en los que ha participado.
  */
  void eliminar_jugador(string name);

  /** @brief Inicialización de un \ref Torneo.
      \pre *t* es el nombre de un \ref Torneo del \ref Circuito.
      \post Se lee la inscripción en el \ref Torneo *t* y se confecciona e imprime el cuadro de emparejamientos de los jugadores inscritos.
  */
  void inicializacion(string t, const Cjt_jugadores& players);

  /** @brief Finalización de un \ref Torneo.
      \pre *t* es el nombre de un \ref Torneo del \ref Circuito y este ha sido iniciado antes.
      \post Se leen los resultados del \ref Torneo *t*, se produce e imprime el cuadro oficial de resultados, y se listan los puntos para el ranking ganados por cada uno de los participantes. También se actualiza el ranking y las estadísticas de los jugadores del conjunto *players*.
  */
  void finalizacion(string t, const Cjt_categorias& cat, Cjt_jugadores& players);


  // Consultoras

  /** @brief Consultora del número de torneos.

      \pre <em>cierto</em>
      \post Retorna el número de torneos del \ref Circuito.
  */
  int numero_torneos() const;


  // Lectura de conjunto de torneos

  /** @brief Operación de lectura.

      \pre En el canal de entrada hay un entero *T* y *T* pares de string *t* e int *c*.
      \post Lee del canal de entrada una secuencia de torneos, concretamente, un número *T* > 0 (número de torneos) y *T* pares de string *t* (nombre) e int *c* (\ref Categoria).
  */
  void leer();

  // Escritura de conjunto de torneos

  /** @brief Operación de escritura.

      \pre <em>cierto</em>
      \post Se listan, por orden creciente de identificador (nombre), el nombre y la \ref Categoria de cada \ref Torneo del \ref Circuito.
  */
  void escribir(const Cjt_categorias& cat) const;

private:
    /** @brief Diccionario de torneos ordenado alfabéticamente según sus nombres. */
    map<string,Torneo> torneos;
};
#endif
