#include "Circuito.hh"

Circuito::Circuito() {
    torneos = map<string,Torneo>();
}

bool Circuito::anadir_torneo(string t, int cat) {
    bool can_add = false;
    map<string,Torneo>::const_iterator it = torneos.find(t);
    if (it == torneos.end()) {
        can_add = true;
        torneos[t] = Torneo(t,cat);
    }
    return can_add;
}

bool Circuito::eliminar_torneo(string t, Cjt_jugadores& players) {
    bool can_delete = false;
    map<string,Torneo>::iterator it = torneos.find(t);
    if (it != torneos.end()) {
        can_delete = true;
        players.resta_puntos(it->second.ultima_edicion());
        players.actualizar_ranking();
        torneos.erase(it);
    }
    return can_delete;
}

void Circuito::eliminar_jugador(string name) {
    map<string,Torneo>::iterator it = torneos.begin();
    while (it != torneos.end()) {
        it->second.eliminar_jugador(name);
        ++it;
    }
}

void Circuito::inicializacion(string t, const Cjt_jugadores& players) {
    torneos[t].iniciar(players);
}

void Circuito::finalizacion(string t, const Cjt_categorias& cat, Cjt_jugadores& players) {
    torneos[t].finalizar(cat, players);
}

int Circuito::numero_torneos() const {
    return torneos.size();
}

void Circuito::leer() {
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i) {
        string t;
        int c;
        cin >> t >> c;
        torneos[t] = Torneo(t,c);
    }
}

void Circuito::escribir(const Cjt_categorias& cat) const {
    cout << torneos.size() << endl;
    map<string,Torneo>::const_iterator it = torneos.begin();
    while (it != torneos.end()) {
        it->second.escribir(cat);
        ++it;
    }
}
