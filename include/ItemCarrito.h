#ifndef ITEMCARRITO_H
#define ITEMCARRITO_H

#include <memory>
#include "Producto.h"

class ItemCarrito {
private:
    shared_ptr<Producto> producto;
    int cantidad;

public:
    ItemCarrito(shared_ptr<Producto> p, int c);
    double subtotal() const;
    int getProductoId() const;
    string getNombre() const;
    int getCantidad() const;
    double getPrecio() const;
    void aumentarCantidad(int c);
    void setCantidad(int c);
};

#endif
