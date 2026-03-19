/**
 * @mainpage Práctica 2022: circuito de torneos de tenis

En esta práctica se construye un programa modular que ofrece un menú de opciones para gestionar un ranking de jugadores de tenis. Se introducen las clases <em>Jugador</em>, <em>Cjt_jugadores</em>, <em>Torneo</em>, <em>Circuito</em>, <em>Categoria</em> y <em>Cjt_categorias</em>.

@section Comandos
A continuación se describen los comandos aceptados. Todos ellos se presentan en dos versiones, una con el nombre completo y otra con el nombre abreviado.

| **Comando completo** | **Comando abreviado** | **Parámetros** | **Descripción**                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  |
|----------------------|-----------------------|----------------|------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
|     nuevo_jugador    |           nj          |        p       | Lee y añade un nuevo jugador con identificador *p* (si éste es válido). El comando admite la forma abreviada nj. Si ya existe un jugador en el circuito con el mismo identificador se imprime un mensaje de error. En caso contrario se añade el jugador con estadísticas a cero y última posición en el ranking y se imprime el número de jugadores P en el circuito después de añadirlo.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       |
|     nuevo_torneo     |           nt          |       t c      | Lee un nuevo torneo con identificador t y categoría c y lo añade al circuito (si los datos son válidos). El comando admite la forma abreviada nt. Si la categoría c no está entre 1 y C se imprime un mensaje de error. Si lo está, pero ya existe un torneo en el circuito con el nombre t, se imprime otro mensaje de error. En caso contrario se imprime el número de torneos T en el circuito después de añadirlo.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           |
|     baja_jugador     |           bj          |        p       | Da de baja en el circuito al jugador con identificador p. El comando admite la forma abreviada bj. Si no existe un jugador con identificador p se imprime un mensaje de error. En caso contrario se actualiza el ranking (desplazando una posición hacia arriba los jugadores siguientes en el ranking) y se imprime el número de jugadores P en el circuito después de darlo de baja. Si más tarde se añade otro jugador con el mismo nombre es como si el anterior no hubiera existido.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        |
|      baja_torneo     |           bt          |        t       | Da de baja en el circuito al torneo con identificador t. El comando admite la forma abreviada bt. Si no existe un torneo con identificador t se imprimeun mensaje de error. En caso contrario se actualiza el ranking después de restar los puntos conseguidos por los jugadores en la última edición del torneo (si se hubiera jugado alguna) y se imprime el número de torneos T en el circuito después de darlo de baja. Si más tarde se añade otro torneo con el mismo nombre es como si el anterior no hubiera existido.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    |
|    iniciar_torneo    |           it          |        t       | Se lee la inscripción en el torneo t y se confecciona e imprime el cuadro de emparejamientos de los jugadores inscritos. Se garantiza que el torneo t existe en el circuito. El comando admite la forma abreviada it. Primero se lee el número n de jugadores inscritos y luego se leen n enteros con sus posiciones en el ranking actual ordenadas crecientemente. El formato de escritura del cuadro de emparejamientos se deducirá del juego de pruebas público.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              |
|   finalizar_torneo   |           ft          |        t       | Se leen los resultados del torneo t, se produce e imprime el cuadro oficial de resultados, y se listan los puntos para el ranking ganados por cada uno de los participantes; también se actualiza el ranking y las estadísticas de los jugadores. Se garantiza que el torneo t existe en el circuito y que previamente se ha ejecutado el comando iniciar_torneo t correspondiente. El comando admite la forma abreviada ft. Los resultados del torneo se leen como un árbol binario de strings en preorden siguiendo la estructura del cuadro de emparejamientos. El formato de escritura del cuadro de resultados se deducirá del juego de pruebas público. La lista de jugadores y puntos ganados por cada uno se escribe por orden de ranking de los jugadores en el momento de iniciar el torneo. La actualización del ranking ha de tener en cuenta, además de los puntos ganados en la presente edición que se suman, los puntos ganados en la edición anterior del torneo, si la hubiera, que se restan. |
|    listar_ranking    |           lr          |                | Se listan, por orden creciente de ranking actual, la posición, el nombre y los puntos de cada jugador del circuito. El comando admite la forma abreviada lr.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
|   listar_jugadores   |           lj          |                | Se listan, por orden creciente de identificador (nombre), el nombre, la posición en el ranking, los puntos y el resto de las estadísticas de cada jugador del circuito. El comando admite la forma abreviada lj.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 |
|   consultar_jugador  |           cj          |        p       | Lo mismo que la anterior, pero solamente para el jugador con identificador p. Si no existe un jugador con identificador p se imprime un mensaje de error. El comando admite la forma abreviada cj.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               |
|    listar_torneos    |           lt          |                | Se listan, por orden creciente de identificador (nombre), el nombre y la categoría de cada torneo del circuito. El comando admite la forma abreviada lt.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         |
|   listar_categorías  |           lc          |                | Se listan, por orden creciente de identificador, el nombre y la tabla de puntos por niveles (en orden creciente de nivel) de cada categoría del circuito. El comando admite la forma abreviada lc.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               |
|          fin         |                       |                | Termina la ejecución del programa                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                |
*/

/** @file program.cc
    @brief Programa principal para el ejercicio circuito de torneos de tenis.
*/

#include "Categoria.hh"
#include "Cjt_categorias.hh"
#include "Jugador.hh"
#include "Cjt_jugadores.hh"
#include "Torneo.hh"
#include "Circuito.hh"
using namespace std;

/** @brief Programa principal para la práctica <em>circuito de torneos de tenis</em>.
*/

int main()
{
    Cjt_categorias cat;
    cat.leer();

    Circuito cir;
    cir.leer();

    Cjt_jugadores players;
    players.leer();

    string op;
    cin >> op;
    while (op != "fin") {
        if (op == "nuevo_jugador" or op == "nj")
        {
            string p;
            cin >> p;
            cout << '#' << op << ' ' << p << endl;
            if (players.anadir_jugador(p)) cout << players.consultar_size() << endl;
            else cout << "error: ya existe un jugador con ese nombre" << endl;
        }
        else if (op == "nuevo_torneo" or op == "nt")
        {
            string t;
            int c;
            cin >> t >> c;
            cout << '#' << op << ' ' << t << ' ' << c << endl;
            if (c < 1 or c > cat.numero_cat()) cout << "error: la categoria no existe" << endl;
            else if (cir.anadir_torneo(t,c)) cout << cir.numero_torneos() << endl;
            else cout << "error: ya existe un torneo con ese nombre" << endl;
        }
        else if (op == "baja_jugador" or op == "bj")
        {
            string p;
            cin >> p;
            cout << '#' << op << ' ' << p << endl;
            if (players.eliminar_jugador(p)) {
                cir.eliminar_jugador(p);
                cout << players.consultar_size() << endl;
            }
            else cout << "error: el jugador no existe" << endl;
        }
        else if (op == "baja_torneo" or op == "bt")
        {
            string t;
            cin >> t;
            cout << '#' << op << ' ' << t << endl;
            if (cir.eliminar_torneo(t, players)) cout << cir.numero_torneos() << endl;
            else cout << "error: el torneo no existe" << endl;
        }
        else if (op == "iniciar_torneo" or op == "it")
        {
            string t;
            cin >> t;
            cout << '#' << op << ' ' << t << endl;
            cir.inicializacion(t, players);
        }
        else if (op == "finalizar_torneo" or op == "ft")
        {
            string t;
            cin >> t;
            cout << '#' << op << ' ' << t << endl;
            cir.finalizacion(t, cat, players);
        }
        else if (op == "listar_ranking" or op == "lr")
        {
            cout << '#' << op << endl;
            players.escribir_ranking();
        }
        else if (op == "listar_jugadores" or op == "lj")
        {
            cout << '#' << op << endl;
            players.escribir_conjunto();
        }
        else if (op == "consultar_jugador" or op == "cj")
        {
            string p;
            cin >> p;
            cout << '#' << op << ' ' << p << endl;

            if (not players.consultar_jugador(p))
                cout << "error: el jugador no existe" << endl;
        }
        else if (op == "listar_torneos" or op == "lt")
        {
            cout << '#' << op << endl;
            cir.escribir(cat);
        }
        else if (op == "listar_categorias" or op == "lc")
        {
            cout << '#' << op << endl;
            cat.escribir();
        }

        cin >> op;
    }
}
