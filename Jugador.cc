#include "Jugador.hh"

Jugador::Jugador() {
    nombre = "";
    puntos = posicion = torneos = partidos_w = partidos_l = sets_w = sets_l = juegos_w = juegos_l = 0;
}

Jugador::Jugador(string name) {
    nombre = name;
    puntos = posicion = torneos = partidos_w = partidos_l = sets_w = sets_l = juegos_w = juegos_l = 0;
}

Jugador::Jugador(string name, int pos) {
    nombre = name;
    posicion = pos;
    puntos = torneos = partidos_w = partidos_l = sets_w = sets_l = juegos_w = juegos_l = 0;
}

void Jugador::sum_puntos(int p) {
    puntos += p;
}

void Jugador::mod_pos(int pos) {
    posicion = pos;
}

void Jugador::sum_stats(int t, int pw, int pl, int sw, int sl, int jw, int jl) {
    torneos += t;
    partidos_w += pw;
    partidos_l += pl;
    sets_w += sw;
    sets_l += sl;
    juegos_w += jw;
    juegos_l += jl;
}

void Jugador::sum_jugador(const Jugador& player) {
    puntos += player.consul_puntos();
    int t, pw, pl, sw, sl, jw, jl;
    player.extraer_stats(t,pw,pl,sw,sl,jw,jl);
    this->sum_stats(t,pw,pl,sw,sl,jw,jl);
}

string Jugador::consul_nombre() const {
    return nombre;
}

int Jugador::consul_puntos() const {
    return puntos;
}

int Jugador::consul_pos() const {
    return posicion;
}

void Jugador::escribir() const {
    cout << nombre << " Rk:" << posicion << " Ps:" << puntos << " Ts:" << torneos <<
    " WM:" << partidos_w << " LM:" << partidos_l << " WS:" << sets_w << " LS:" <<
    sets_l << " WG:" << juegos_w << " LG:" << juegos_l << endl;
}

void Jugador::extraer_stats(int& t, int& pw, int& pl, int& sw, int& sl, int& jw, int& jl) const {
    t = torneos;
    pw = partidos_w;
    pl = partidos_l;
    sw = sets_w;
    sl = sets_l;
    jw = juegos_w;
    jl = juegos_l;
}
