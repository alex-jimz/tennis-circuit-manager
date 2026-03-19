/** @file Torneo.hh
    @brief Especificación de la clase Torneo
*/

#ifndef _TORNEO_HH_
#define _TORNEO_HH_

#include "Jugador.hh"
#include "Cjt_jugadores.hh"
#include "Cjt_categorias.hh"

#ifndef NO_DIAGRAM
#include <vector>
#include "BinTree.hh"
#endif

/** @class Torneo
    @brief Representa un torneo.

    Un torneo está formado por un \ref nombre, un entero \ref cat que representa la \ref Categoria a la que pertenece, un vector de jugadores que representa los participantes de las actual edición, un diccionario con los nombres de los jugadores que participaron en la última edición y los puntos que consiguieron y un árbol en el que se guarda el cuadro de emparejamientos.

*/
class Torneo
  {

public:
  //Constructoras

  /** @brief Creadora por defecto.

      Se ejecuta automáticamente al declarar un torneo.
      \pre <em>cierto</em>
      \post El resultado es un torneo.
  */
  Torneo();

  /** @brief Creadora con valores concretos.

      \pre 1 <= *c* <= *num_cat*
      \post El resultado es un \ref Torneo con \ref nombre *t* y \ref cat *c*.
  */
  Torneo(string t, int c);

  //Modificadoras

  /** @brief Elimina un \ref Jugador del \ref Torneo
      \pre <em>cierto</em>
      \post Elimina al \ref Jugador con identificador *name* de todos los registros del \ref Torneo. Si el \ref Jugador no aparece en ningun lugar, no hace nada.
  */
  void eliminar_jugador(string name);

  /** @brief Inicialización.
      \pre En el canal de entrada hay un entero *n* y una secuencia de *n* enteros que representan la posición en el ranking.
      \post Se ha leido la inscripción en el torneo y se ha confeccionado e impreso el cuadro de emparejamientos de los jugadores inscritos.
  */
  void iniciar(const Cjt_jugadores& players);

  /** @brief Finalización.
      \pre El parámetro implícito ha sido previamente inicializado.
      \post Se han leído los resultados del \ref Torneo, se ha producido e impreso el cuadro oficial de resultados y se listan los puntos para el ranking ganados por cada uno de los participantes (solo aquellos que han conseguido puntos); también se actualiza el ranking y las estadísticas de los jugadores del conjunto *players*. Finalmente, tiene lugar un cambio de ciclo.
  */
  void finalizar(const Cjt_categorias& cats, Cjt_jugadores& players);


  // Consultoras

  /** @brief Consultora de \ref nombre.
      \pre <em>cierto</em>
      \post Retorna el \ref nombre del parámetro implícito.
  */
  string consultar_nombre() const;

  /** @brief Consultora de \ref Categoria.
      \pre <em>cierto</em>
      \post Retorna la \ref Categoria del parámetro implícito.
  */
  int consultar_cat() const;

  /** @brief Consultora de número de participantes.
      \pre <em>cierto</em>
      \post Retorna el número de participantes del parámetro implícito.
  */
  int consultar_size() const;

  /** @brief Consultora del diccionario \ref anterior.
      \pre <em>cierto</em>
      \post Retorna el diccionario de la última edición, es decir, el llamado \ref anterior.
  */
  map<string,int> ultima_edicion() const;

  // Escritura del torneo

  /** @brief Operación de escritura.
      \pre <em>cierto</em>
      \post Imprime el \ref nombre y la \ref Categoria del parámetro implícito.
  */
  void escribir(const Cjt_categorias& cats) const;

private:
    string nombre;              /**< @brief Nombre identificador del \ref Torneo */
    int cat;                    /**< @brief Número identificador de la \ref Categoria a la que pertenece el \ref Torneo */
    vector<Jugador> actual;     /**< @brief Vector de jugadores con los participantes de la edición actual del \ref Torneo */
    map<string,int> anterior;   /**< @brief Diccionario ordenado alfabéticamente por nombre que contiene los puntos conseguidos por los
                                jugadores que participaron en la última edición del \ref Torneo */
    BinTree<int> tree;          /**< @brief Árbol de enteros que representa el cuadro de emparejamientos previo a que se juegue el torneo.
                                Contiene en las hojas la posición en el vector \ref actual de los jugadores que se van a enfrentar y -1 en el resto de nodos */

    /** @brief Operación constructora del cuadro de emparejamientos.

        \pre *hmax* es la altura máxima de \ref tree.
        \post Retorna el cuadro de emparejamientos con jugadores en las hojas (su posición en el vector \ref actual) y -1 en el resto de nodos.
    */
    BinTree<int> cuadro_emparejamientos(int hmax, int h, int m, int a);

    /** @brief Operación constructora del cuadro de resultados.

        \pre <em>cierto</em>
        \post Retorna el cuadro de resultados a partir del cuadro de emparejamientos y los resultados que entran por el canal de entrada.
    */
    BinTree<string> cuadro_resultados(const Categoria& categ, int h, BinTree<int>& arbol);

    /** @brief Operación de escritura del cuadro de resultados.

        \pre *a1* contiene en cada nodo el entero que representa al jugador ganador del enfrentamiento entre los dos hijos. *a2* contiene en cada nodo un string con el marcador de un partido.
        \post Escribe el cuadro de resultados con el formato que se observa a partir de los juegos de pruebas públicos.
    */
    void escribir_cuadro_resultados(const BinTree<int>& a1, const BinTree<string>& a2);

    /** @brief Consultora del ganador de un partido.

        \pre *l* y *r* representan los dos jugadores que se enfrentan, y *s* el marcador de dicho partido. *h* es el nivel en el cual tiene lugar el enfrentamiento.
        \post Retorna *l* si el \ref Jugador representado por *l* ha ganado el partido representado en *s* y retorna *r* en caso contrario. Además, actualiza el vector \ref actual con las estadísticas del partido y suma los puntos al \ref Jugador perdedor en función del nivel *h* en el que ha acabado. Si *s* representa la final, también se suman los puntos al ganador del \ref Torneo.
    */
    int ganador(int l, int r, const string& s, const Categoria& categ, int h);

    /** @brief Cambio de ciclo.
      \pre <em>cierto</em>
      \post En el diccionario \ref anterior se guardan los jugadores del vector \ref actual y sus puntos, y el vector \ref actual queda vacío.
    */
    void cambio_ciclo();
};
#endif
