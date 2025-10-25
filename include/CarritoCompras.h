#ifndef CARRITOCOMPRAS_H
#define CARRITOCOMPRAS_H

#include <vector>
#include <memory>
#include "ItemCarrito.h"

class CarritoCompras {
private:
    vector<ItemCarrito> items;

public:
    void agregarProducto(shared_ptr<Producto> p, int cantidad);
    void eliminarProductoPorId(int id);
    void actualizarCantidad(int id, int nuevaCantidad);
    double calcularTotal() const;
    void mostrarCarrito() const;
    const vector<ItemCarrito>& getItems() const;
    bool vacio() const;
};

#endif
