#include <iostream>
#include "carrito.h"
using namespace std;

void CarritoCompras::agregarProducto(Producto* prod, int cantidad) {
    // Verificar si el producto ya está en el carrito
    for(auto& item : items) {
        if(item.getProducto()->getNombre() == prod->getNombre()) {
            int nuevaCantidad = item.getCantidad() + cantidad;
            item.setCantidad(nuevaCantidad);
            cout << "Cantidad actualizada: " << prod->getNombre() << " x" << nuevaCantidad << endl;
            return;
        }
    }
    
    // Si no está, agregar nuevo item
    items.push_back(ItemCarrito(prod, cantidad));
    cout << "Producto agregado: " << prod->getNombre() << " x" << cantidad << endl;
}

void CarritoCompras::eliminarProducto(string nombre) {
    for (int i = 0; i < items.size(); i++) {
        if (items[i].getProducto()->getNombre() == nombre) {
            items.erase(items.begin() + i);
            cout << "Producto eliminado: " << nombre << endl;
            return;
        }
    }
    cout << "Producto no encontrado: " << nombre << endl;
}

double CarritoCompras::calcularTotal() {
    double total = 0.0;
    for (auto& item : items) {
        total += item.calcularSubtotal();
    }
    return total;
}

void CarritoCompras::mostrarCarrito() {
    if(estaVacio()) {
        cout << "El carrito esta vacio" << endl;
        return;
    }
    
    cout << "\n=== CARRITO DE COMPRAS ===" << endl;
    for (int i = 0; i < items.size(); i++) {
        cout << i+1 << ". ";
        items[i].mostrarInfo();
    }
    cout << "TOTAL: $" << calcularTotal() << endl;
}

bool CarritoCompras::estaVacio() {
    return items.empty();
}

void CarritoCompras::vaciarCarrito() {
    items.clear();
    cout << "Carrito vaciado" << endl;
}

vector<ItemCarrito> CarritoCompras::getItems() {
    return items;
}