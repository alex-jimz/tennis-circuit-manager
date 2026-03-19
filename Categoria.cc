#include "Categoria.hh"

Categoria::Categoria() {
    nombre = "";
    puntos = vector<int>(0);
}

Categoria::Categoria(string name, int niv) {
    nombre = name;
    puntos = vector<int>(niv);
}

int Categoria::consultar_puntos(int nivel) const {
    return puntos[nivel-1];
}

string Categoria::consultar_nombre() const {
    return nombre;
}

void Categoria::leer_vector() {
    for (int i = 0; i < puntos.size(); ++i) {
        int p;
        cin >> p;
        puntos[i] = p;
    }
}

void Categoria::escribir() const {
    cout << nombre;
    for (int i = 0; i < puntos.size(); ++i) cout << ' ' << puntos[i];
    cout << endl;
}
