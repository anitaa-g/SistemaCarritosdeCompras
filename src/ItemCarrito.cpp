#include "ItemCarrito.h"

ItemCarrito::ItemCarrito(shared_ptr<Producto> p, int c) : producto(p), cantidad(c) {}

double ItemCarrito::subtotal() const { return producto->getPrecio() * cantidad; }

int ItemCarrito::getProductoId() const { return producto->getId(); }
string ItemCarrito::getNombre() const { return producto->getNombre(); }
int ItemCarrito::getCantidad() const { return cantidad; }
double ItemCarrito::getPrecio() const { return producto->getPrecio(); }
void ItemCarrito::aumentarCantidad(int c) { cantidad += c; }
void ItemCarrito::setCantidad(int c) { cantidad = c; }
