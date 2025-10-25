#include <iostream>
#include <iomanip>
#include "Producto.h"

Producto::Producto(int id_, const string& n, double p, int s)
    : id(id_), nombre(n), precio(p), stock(s) {}

int Producto::getId() const { return id; }
string Producto::getNombre() const { return nombre; }
double Producto::getPrecio() const { return precio; }
int Producto::getStock() const { return stock; }

bool Producto::reducirStock(int cantidad) {
    if (cantidad <= stock) {
        stock -= cantidad;
        return true;
    }
    return false;
}

void Producto::mostrar() const {
    cout << "[" << id << "] " << nombre
         << " - Precio: $" << fixed << setprecision(2) << precio
         << " - Stock: " << stock << "\n";
}

