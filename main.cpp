#include <iostream>
#include "Usuario.h"
using namespace std;

int main() {

    Usuario u1("x.rafa_ss");
    Usuario u2("pepitopro.07");

    u1.crearPublicacion("https://fotos.com/playa.jpg", "Dia en la playa!");

    Comentario c1("Que Buena foto B)", u2.getNombreUsuario());
    u1.getPublicacion(0).agregarComentario(c1);
    u1.getPublicacion(0).darLike();


    u1.getPublicacion(0).darLike();

    cout << "\nPublicacion de @" << u1.getNombreUsuario() << " " << endl;
    u1.getPublicacion(0).mostrarInfo();

    return 0;
}