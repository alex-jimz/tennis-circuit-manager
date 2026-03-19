#include "Torneo.hh"
#include <math.h>

Torneo::Torneo() {
    nombre = "";
    cat = 0;
    actual = vector<Jugador>(0);
    anterior = map<string,int>();
    tree = BinTree<int>();
}

Torneo::Torneo(string t, int c) {
    nombre = t;
    cat = c;
    actual = vector<Jugador>(0);
    anterior = map<string,int>();
    tree = BinTree<int>();
}

void Torneo::eliminar_jugador(string name) {
    anterior.erase(name);
}

void Torneo::iniciar(const Cjt_jugadores& players) {
    int n;
    cin >> n;
    actual = vector<Jugador>(n);
    for (int i = 0; i < n; ++i) {
        int pos;
        cin >> pos;
        actual[i] = players.consultar_jugador_pos(pos);
    }

    tree = cuadro_emparejamientos(ceil(log2(n)), 1, 1, 1);
    cout << endl;
}

void Torneo::finalizar(const Cjt_categorias& cats, Cjt_jugadores& players) {
    BinTree<string> arbol = cuadro_resultados(cats.consultar_cat(cat),1,tree);
    escribir_cuadro_resultados(tree, arbol);
    cout << endl;

    for (int i = 0; i < actual.size(); ++i) {
        if (actual[i].consul_puntos() > 0) {
        cout << i+1 << '.' << actual[i].consul_nombre() << ' ' << actual[i].consul_puntos() << endl;
        }
    }

    players.resta_puntos(anterior);
    players.torneo_finalizado(actual);
    players.actualizar_ranking();
    cambio_ciclo();
}

string Torneo::consultar_nombre() const {
    return nombre;
}

int Torneo::consultar_cat() const {
    return cat;
}

int Torneo::consultar_size() const {
    return actual.size();
}

map<string,int> Torneo::ultima_edicion() const {
    return anterior;
}

void Torneo::escribir(const Cjt_categorias& cats) const {
    cout << nombre << ' ' << cats.consultar_cat(cat).consultar_nombre() << endl;
}

BinTree<int> Torneo::cuadro_emparejamientos(int hmax, int h, int m, int a) {
    if (h == hmax + 1 or (h == hmax and a <= 2*m - actual.size())) {
        cout << a << '.' << actual[a-1].consul_nombre();
        return BinTree<int>(a);
    }
    cout << '(';
    BinTree<int> left = cuadro_emparejamientos(hmax,h+1,2*m,a);
    cout << ' ';
    BinTree<int> right = cuadro_emparejamientos(hmax,h+1,2*m,2*m+1-a);
    cout << ')';
    return BinTree<int>(-1,left,right);
}

BinTree<string> Torneo::cuadro_resultados(const Categoria& categ, int h, BinTree<int>& arbol) {
    string s;
    cin >> s;

    if (arbol.left().value() != -1 and arbol.right().value() != -1) {
        int zero;
        cin >> zero >> zero;
        arbol = BinTree<int>(ganador(arbol.left().value(),arbol.right().value(),s,categ,h), arbol.left(), arbol.right());
        return BinTree<string>(s);
    }
    if (arbol.left().value() != -1) {
        int zero;
        cin >> zero;
        BinTree<int> r = arbol.right();
        BinTree<string> right = cuadro_resultados(categ, h+1, r);
        arbol = BinTree<int>(ganador(arbol.left().value(),r.value(),s,categ,h), arbol.left(), r);
        return BinTree<string>(s, BinTree<string>(), right);
    }

    BinTree<int> l = arbol.left();
    BinTree<int> r = arbol.right();
    BinTree<string> left = cuadro_resultados(categ,h+1,l);
    BinTree<string> right = cuadro_resultados(categ,h+1,r);
    arbol = BinTree<int>(ganador(l.value(),r.value(),s,categ,h), l, r);
    return BinTree<string>(s,left,right);
}

void Torneo::escribir_cuadro_resultados(const BinTree<int>& a1, const BinTree<string>& a2) {
    if (not a2.empty()) {
        cout << '(' << a1.left().value() << '.' << actual[a1.left().value() - 1].consul_nombre() << " vs " << a1.right().value() << '.' << actual[a1.right().value() - 1].consul_nombre() << ' ' << a2.value();

        escribir_cuadro_resultados(a1.left(), a2.left());
        escribir_cuadro_resultados(a1.right(), a2.right());
        cout << ')';
    }
}

int Torneo::ganador(int l, int r, const string& s, const Categoria& categ, int h) {
    int winner = l;
    if (s.size() == 3) {
        if (s[0] == '1') {
            actual[l-1].sum_stats(0,1,0,0,0,0,0);
            actual[r-1].sum_stats(1,0,1,0,0,0,0);
            actual[r-1].sum_puntos(categ.consultar_puntos(h+1));
        }
        else {
            winner = r;
            actual[r-1].sum_stats(0,1,0,0,0,0,0);
            actual[l-1].sum_stats(1,0,1,0,0,0,0);
            actual[l-1].sum_puntos(categ.consultar_puntos(h+1));
        }
    }
    else if (s.size() == 7) {
        int jw = s[0] + s[4] - '0' - '0';
        int jl = s[2] + s[6] - '0' - '0';
        if (s[0] > s[2]) {
            actual[l-1].sum_stats(0,1,0,2,0,jw,jl);
            actual[r-1].sum_stats(1,0,1,0,2,jl,jw);
            actual[r-1].sum_puntos(categ.consultar_puntos(h+1));
        }
        else {
            winner = r;
            actual[l-1].sum_stats(1,0,1,0,2,jw,jl);
            actual[r-1].sum_stats(0,1,0,2,0,jl,jw);
            actual[l-1].sum_puntos(categ.consultar_puntos(h+1));
        }
    }
    else {
        int jw = s[0] + s[4] + s[8] - '0' - '0' - '0';
        int jl = s[2] + s[6] + s[10] - '0' - '0' - '0';
        if (s[8] > s[10]) {
            actual[l-1].sum_stats(0,1,0,2,1,jw,jl);
            actual[r-1].sum_stats(1,0,1,1,2,jl,jw);
            actual[r-1].sum_puntos(categ.consultar_puntos(h+1));
        }
        else {
            winner = r;
            actual[l-1].sum_stats(1,0,1,1,2,jw,jl);
            actual[r-1].sum_stats(0,1,0,2,1,jl,jw);
            actual[l-1].sum_puntos(categ.consultar_puntos(h+1));
        }
    }
    if (h == 1) {
        actual[winner - 1].sum_stats(1,0,0,0,0,0,0);
        actual[winner - 1].sum_puntos(categ.consultar_puntos(1));
    }

    return winner;
}

void Torneo::cambio_ciclo() {
    anterior.clear();
    for (int i = 0; i < actual.size(); ++i) anterior[actual[i].consul_nombre()] = actual[i].consul_puntos();
    actual.clear();
}
