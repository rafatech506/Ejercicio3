#include "Usuario.h"
#include <iostream>

Usuario::Usuario(string nombreUsuario) : nombreUsuario(nombreUsuario) {}

string Usuario::getNombreUsuario() const { return nombreUsuario; }

void Usuario::crearPublicacion(string imagen, string descripcion) {
    publicaciones.push_back(Publicacion(imagen, descripcion));
    cout << "@" << nombreUsuario << " creo una publicacion." << endl;
}

Publicacion& Usuario::getPublicacion(int index) {
    return publicaciones[index];
}

void Usuario::mostrarInfo() const {
    cout << "Usuario: @" << nombreUsuario << endl;
    cout << "Publicaciones: " << publicaciones.size() << endl;
}