#include "Cjt_jugadores.hh"

Cjt_jugadores::Cjt_jugadores() {
    conjunto = map<string,Jugador>();
    ranking = vector<Player>(0);
}

void Cjt_jugadores::actualizar_ranking() {
    sort(ranking.begin(),ranking.end(),comp);
    for (int i = 0; i < ranking.size(); ++i) {
        ranking[i].pos = i + 1;
        conjunto[ranking[i].id].mod_pos(i+1);
    }
}

void Cjt_jugadores::torneo_finalizado(const vector<Jugador>& v) {
    for (int i = 0; i < v.size(); ++i) {
        map<string,Jugador>::iterator it = conjunto.find(v[i].consul_nombre());
        it->second.sum_jugador(v[i]);
        int pos = it->second.consul_pos();
        ranking[pos-1].pts += v[i].consul_puntos();
    }
}

void Cjt_jugadores::resta_puntos(const map<string,int>& d) {
    for (map<string,int>::const_iterator it = d.begin(); it != d.end(); ++it) {
        map<string,Jugador>::iterator it2 = conjunto.find(it->first);
        if (it2 != conjunto.end()) {
            it2->second.sum_puntos((-it->second));
            ranking[it2->second.consul_pos() - 1].pts -= it->second;
        }
    }
}

bool Cjt_jugadores::anadir_jugador(string id) {
    bool can_add = false;
    map<string,Jugador>::const_iterator it = conjunto.find(id);
    if (it == conjunto.end()) {
        can_add = true;
        int new_pos = ranking.size() + 1;
        ranking.push_back(jugador(id,new_pos));
        conjunto[id] = Jugador(id, new_pos);
    }
    return can_add;
}

bool Cjt_jugadores::eliminar_jugador(string id) {
    bool can_delete = false;
    map<string,Jugador>::const_iterator it = conjunto.find(id);
    if (it != conjunto.end()) {
        can_delete = true;
        // borrar jugador del ranking
        for (int i = it->second.consul_pos() - 1; i < ranking.size() - 1; ++i) {
            ranking[i] = ranking[i+1];
            ranking[i].pos = i + 1;
            conjunto[ranking[i].id].mod_pos(i+1);
        }
        ranking.pop_back();
        // --------------------------
        conjunto.erase(it);
    }
    return can_delete;
}

bool Cjt_jugadores::consultar_jugador(string id) const {
    bool found = false;
    map<string,Jugador>::const_iterator it = conjunto.find(id);
    if (it != conjunto.end()) {
        found = true;
        it->second.escribir();
    }
    return found;
}

string Cjt_jugadores::consultar_jugador_pos(int pos) const {
    return ranking[pos-1].id;
}

int Cjt_jugadores::consultar_size() const {
    return ranking.size();
}

void Cjt_jugadores::leer() {
    int p;
    cin >> p;
    ranking = vector<Player>(p);
    conjunto = map<string,Jugador>();
    for (int i = 0; i < p; ++i) {
        string s;
        cin >> s;
        ranking[i] = jugador(s,i+1);
        conjunto[s] = Jugador(s,i+1);
    }
}

void Cjt_jugadores::escribir_conjunto() const {
    cout << ranking.size() << endl;
    map<string,Jugador>::const_iterator it = conjunto.begin();
    while (it != conjunto.end()) {
        it->second.escribir();
        ++it;
    }
}

void Cjt_jugadores::escribir_ranking() const {
    for (int i = 0; i < ranking.size(); ++i) {
        cout << i+1 << ' ' << ranking[i].id << ' ' << ranking[i].pts << endl;
    }
}

Cjt_jugadores::Player Cjt_jugadores::jugador(string id, int pos) {
    Player p;
    p.id = id;
    p.pos = pos;
    p.pts = 0;
    return p;
}

bool Cjt_jugadores::comp(const Player& a, const Player& b) {
    if (a.pts != b.pts) return a.pts > b.pts;
    return a.pos < b.pos;
}
