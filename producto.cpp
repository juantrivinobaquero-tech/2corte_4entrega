#include "producto.h"
#include <iostream>
#include <string>

using namespace std;

Producto::Producto(string nom, double pre, int sto): nombre(nom), precio(pre), stock(sto) {}

string Producto::getNombre() {
    return nombre;
}

double Producto::getPrecio() {
    return precio;
}

int Producto::getStock() {
    return stock;
}

void Producto::setNombre(string nuevo_nom) {
    nombre = nuevo_nom;
}

void Producto::setPrecio(double nuevo_pre) {
    if(nuevo_pre >= 0){
        precio = nuevo_pre;
    }
    else{
        cout << "El precio no puede ser negativo." << endl;
    }    
}

void Producto::setStock(int cantidad) {
    if(cantidad >= 0){
        stock = cantidad;
    }
    else{
        cout << "El stock no puede ser negativo." << endl;
    }    
}

bool Producto::reducirStock(int cantidad) {
    if(cantidad <= stock && cantidad > 0) {
        stock -= cantidad;
        return true;
    }
    return false;
}

void Producto::mostrarInfo() {
    cout << "Nombre: " << nombre << " | Precio: $" << precio << " | Stock: " << stock;
}

// Implementación de ItemCarrito
ItemCarrito::ItemCarrito(Producto* prod, int cant) : producto(prod), cantidad(cant) {}

Producto* ItemCarrito::getProducto() {
    return producto;
}

int ItemCarrito::getCantidad() {
    return cantidad;
}

void ItemCarrito::setCantidad(int cant) {
    if(cant >= 0){
        cantidad = cant;
    }
    else{
        cout << "La cantidad no puede ser negativa." << endl;
    }    
}

double ItemCarrito::calcularSubtotal() {
    return producto->getPrecio() * cantidad;
}

void ItemCarrito::mostrarInfo() {
    cout << cantidad << " x ";
    producto->mostrarInfo();
    cout << " | Subtotal: $" << calcularSubtotal() << endl;
}