#ifndef PUBLICACION_H
#define PUBLICACION_H

#include "Comentario.h"
#include <vector>

class Publicacion {
private:
    string imagen;
    string descripcion;
    int likes;
    vector<Comentario> comentarios;

public:
    Publicacion(string imagen, string descripcion);

    void agregarComentario(Comentario c);
    void darLike();
    int getLikes() const;

    void mostrarInfo() const;
};

#endif