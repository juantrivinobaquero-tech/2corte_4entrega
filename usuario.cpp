#include <iostream>
#include "usuario.h"
using namespace std;

Usuario::Usuario(string nom, string id_usuario) : nombre(nom), id(id_usuario) {}

string Usuario::getNombre() {
    return nombre;
}

string Usuario::getId() {
    return id;
}

CarritoCompras& Usuario::getCarritoActual() {
    return carritoActual;
}

void Usuario::agregarAlCarrito(Producto* prod, int cantidad) {
    carritoActual.agregarProducto(prod, cantidad);
}

void Usuario::eliminarDelCarrito(string nombre) {
    carritoActual.eliminarProducto(nombre);
}

void Usuario::verCarritoActual() {
    carritoActual.mostrarCarrito();
}

void Usuario::realizarCompra() {
    if(carritoActual.estaVacio()) {
        cout << "El carrito esta vacio. No se puede realizar la compra." << endl;
        return;
    }
    
    // Verificar stock antes de comprar
    auto items = carritoActual.getItems();
    for(auto& item : items) {
        Producto* prod = item.getProducto();
        if(prod->getStock() < item.getCantidad()) {
            cout << "Error: Stock insuficiente para " << prod->getNombre() << endl;
            cout << "Stock disponible: " << prod->getStock() << ", solicitado: " << item.getCantidad() << endl;
            return;
        }
    }
    
    // Reducir stock y guardar en historial
    for(auto& item : items) {
        Producto* prod = item.getProducto();
        prod->reducirStock(item.getCantidad());
    }
    
    // Agregar al historial
    historialCompras.push_back(carritoActual);
    cout << "¡Compra realizada exitosamente!" << endl;
    cout << "Total pagado: $" << carritoActual.calcularTotal() << endl;
    
    // Vaciar carrito actual
    carritoActual.vaciarCarrito();
}

void Usuario::mostrarHistorial() {
    if(historialCompras.empty()) {
        cout << "No hay compras en el historial." << endl;
        return;
    }
    
    cout << "\n=== HISTORIAL DE COMPRAS ===" << endl;
    for(int i = 0; i < historialCompras.size(); i++) {
        cout << "Compra #" << i+1 << ":" << endl;
        historialCompras[i].mostrarCarrito();
        cout << "------------------------" << endl;
    }
}