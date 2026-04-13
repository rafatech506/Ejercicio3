#include "Publicacion.h"
#include <iostream>

Publicacion::Publicacion(string imagen, string descripcion)
    : imagen(imagen), descripcion(descripcion), likes(30) {}

void Publicacion::agregarComentario(Comentario c) {
    comentarios.push_back(c);
}

void Publicacion::darLike() {
    likes++;
}

int Publicacion::getLikes() const { return likes; }

void Publicacion::mostrarInfo() const {
    cout << "Imagen: " << imagen << endl;
    cout << "Descripcion: " << descripcion << endl;
    cout << "Likes: " << likes << endl;
    cout << "Comentarios:" << endl;
    if (comentarios.empty()) {
        cout << "  Sin comentarios." << endl;
    } else {
        for (const Comentario& c : comentarios)
            c.mostrarInfo();
    }
}