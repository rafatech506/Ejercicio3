#ifndef USUARIO_H
#define USUARIO_H

#include "Publicacion.h"
#include <vector>

class Usuario {
private:
    string nombreUsuario;
    vector<Publicacion> publicaciones;

public:
    Usuario(string nombreUsuario);

    string getNombreUsuario() const;
    void crearPublicacion(string imagen, string descripcion);
    Publicacion& getPublicacion(int index);

    void mostrarInfo() const;
};

#endif