#ifndef USUARIO_H
#define USUARIO_H

#include <string>
#include <vector>
#include "CarritoCompras.h"

class Usuario {
private:
    std::string nombre;
    std::vector<CarritoCompras> historial;

public:
    Usuario(const std::string& n);
    void registrarCompra(const CarritoCompras& carrito);
    void mostrarHistorial() const;
};

#endif
