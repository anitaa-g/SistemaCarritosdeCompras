#include <iostream>
#include <iomanip>
#include "CarritoCompras.h"

using namespace std;

void CarritoCompras::agregarProducto(shared_ptr<Producto> p, int cantidad) {
    for (auto &item : items) {
        if (item.getProductoId() == p->getId()) {
            item.aumentarCantidad(cantidad);
            cout << "🛒 Aumentada cantidad de " << p->getNombre() << endl;
            return;
        }
    }
    items.emplace_back(p, cantidad);
    cout << "🛒 Agregado al carrito: " << p->getNombre() << " x" << cantidad << endl;
}

void CarritoCompras::eliminarProductoPorId(int id) {
    for (auto it = items.begin(); it != items.end(); ++it) {
        if (it->getProductoId() == id) {
            cout << "❌ Producto eliminado: " << it->getNombre() << endl;
            items.erase(it);
            return;
        }
    }
    cout << "⚠️ Producto no encontrado.\n";
}

void CarritoCompras::actualizarCantidad(int id, int nuevaCantidad) {
    for (auto it = items.begin(); it != items.end(); ++it) {
        if (it->getProductoId() == id) {
            if (nuevaCantidad <= 0)
                items.erase(it);
            else
                it->setCantidad(nuevaCantidad);
            return;
        }
    }
}

double CarritoCompras::calcularTotal() const {
    double total = 0;
    for (const auto &i : items)
        total += i.subtotal();
    return total;
}

void CarritoCompras::mostrarCarrito() const {
    cout << "\n--- Carrito ---\n";
    if (items.empty()) {
        cout << "(vacío)\n";
        return;
    }
    for (const auto &i : items) {
        cout << i.getNombre() << " x" << i.getCantidad()
             << " = $" << fixed << setprecision(2) << i.subtotal() << endl;
    }
    cout << "Total: $" << fixed << setprecision(2) << calcularTotal() << endl;
}

const vector<ItemCarrito>& CarritoCompras::getItems() const { return items; }
bool CarritoCompras::vacio() const { return items.empty(); }
