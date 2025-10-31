#ifndef CARRITO_H
#define CARRITO_H

#include <vector>
#include "producto.h"
using namespace std;

class CarritoCompras {
private:
    vector<ItemCarrito> items;

public:
    void agregarProducto(Producto* prod, int cantidad);
    void eliminarProducto(string nombre);
    double calcularTotal();
    void mostrarCarrito();
    bool estaVacio();
    void vaciarCarrito();
    vector<ItemCarrito> getItems();
};

#endif