#ifndef COMENTARIO_H
#define COMENTARIO_H

#include <string>
using namespace std;

class Comentario {
private:
    string texto;
    string autor;

public:
    Comentario(string texto, string autor);

    string getTexto() const;
    string getAutor() const;

    void mostrarInfo() const;
};

#endif