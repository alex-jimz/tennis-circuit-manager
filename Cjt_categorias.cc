#include "Cjt_categorias.hh"

Cjt_categorias::Cjt_categorias() {
    categorias = vector<Categoria>(0);
    max_nivel = 0;
}

int Cjt_categorias::numero_cat() const {
    return categorias.size();
}

Categoria Cjt_categorias::consultar_cat(int i) const {
    return categorias[i-1];
}

void Cjt_categorias::leer() {
    int c, k;
    cin >> c >> k;
    max_nivel = k;
    categorias = vector<Categoria>(c);
    for (int i = 0; i < c; ++i) {
        string name;
        cin >> name;
        categorias[i] = Categoria(name, k);
    }
    for (int i = 0; i < c; ++i) categorias[i].leer_vector();
}

void Cjt_categorias::escribir() const {
    cout << categorias.size() << ' ' << max_nivel << endl;
    for (int i = 0; i < categorias.size(); ++i) categorias[i].escribir();
}
