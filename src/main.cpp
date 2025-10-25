#include <iostream>
#include <memory>
#include <vector>
#include "Usuario.h"
#include "Producto.h"
#include "CarritoCompras.h"

using namespace std;

shared_ptr<Producto> buscarProducto(const vector<shared_ptr<Producto>>& lista, int id) {
    for (auto& p : lista)
        if (p->getId() == id)
            return p;
    return nullptr;
}

void mostrarCatalogo(const vector<shared_ptr<Producto>>& lista) {
    cout << "\n=== Catálogo ===\n";
    for (auto& p : lista)
        p->mostrar();
}

int main() {
    vector<shared_ptr<Producto>> catalogo = {
        make_shared<Producto>(1, "Camisa", 40.0, 10),
        make_shared<Producto>(2, "Pantalon", 70.0, 5),
        make_shared<Producto>(3, "Zapatos", 100.0, 3)
    };

    Usuario usuario("Sebastian");
    CarritoCompras carrito;
    int opcion = 0;

    while (true) {
        cout << "\n1) Ver catálogo\n2) Agregar producto\n3) Eliminar producto\n";
        cout << "4) Ver carrito\n5) Finalizar compra\n6) Ver historial\n0) Salir\n";
        cout << "Opción: ";
        cin >> opcion;

        if (opcion == 0) break;

        if (opcion == 1) mostrarCatalogo(catalogo);
        else if (opcion == 2) {
            mostrarCatalogo(catalogo);
            cout << "ID del producto: ";
            int id, cantidad;
            cin >> id;
            cout << "Cantidad: ";
            cin >> cantidad;
            auto p = buscarProducto(catalogo, id);
            if (p) carrito.agregarProducto(p, cantidad);
            else cout << "⚠️ Producto no existe.\n";
        }
        else if (opcion == 3) {
            carrito.mostrarCarrito();
            cout << "ID del producto a eliminar: ";
            int id; cin >> id;
            carrito.eliminarProductoPorId(id);
        }
        else if (opcion == 4) carrito.mostrarCarrito();
        else if (opcion == 5) {
            if (carrito.vacio()) cout << "Carrito vacío.\n";
            else {
                usuario.registrarCompra(carrito);
                carrito = CarritoCompras();
            }
        }
        else if (opcion == 6) usuario.mostrarHistorial();
    }

    cout << "Saliendo...\n";
    return 0;
}
