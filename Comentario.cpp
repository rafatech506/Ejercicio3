#include "Comentario.h"
#include <iostream>

Comentario::Comentario(string texto, string autor)
    : texto(texto), autor(autor) {}

string Comentario::getTexto() const { return texto; }
string Comentario::getAutor() const { return autor; }

void Comentario::mostrarInfo() const {
    cout << "  @" << autor << ": " << texto << endl;
}