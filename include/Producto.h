#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>
using namespace std;

class Producto {
private:
    int id;
    string nombre;
    double precio;
    int stock;

public:
    Producto(int id, const string& n, double p, int s);
    int getId() const;
    string getNombre() const;
    double getPrecio() const;
    int getStock() const;
    bool reducirStock(int cantidad);
    void mostrar() const;
};

#endif
