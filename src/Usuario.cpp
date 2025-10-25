#include <iostream>
#include <iomanip>
#include "Usuario.h"
using namespace std;

Usuario::Usuario(const string& n) : nombre(n) {}

void Usuario::registrarCompra(const CarritoCompras& carrito) {
    historial.push_back(carrito);
    cout << "✅ Compra registrada. Total: $" 
         << fixed << setprecision(2) << carrito.calcularTotal() << endl;
}

void Usuario::mostrarHistorial() const {
    cout << "\n--- Historial de " << nombre << " ---\n";
    if (historial.empty()) {
        cout << "(sin compras)\n";
        return;
    }
    int i = 1;
    for (const auto& c : historial)
        cout << "Compra " << i++ << " - Total: $" 
             << fixed << setprecision(2) << c.calcularTotal() << endl;
}
