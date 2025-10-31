#ifndef USUARIO_H
#define USUARIO_H

#include <string>
#include <vector>
#include "carrito.h"

using namespace std;

class Usuario {
private:
    string nombre;
    string id;
    vector<CarritoCompras> historialCompras;  // Historial de carritos completos
    CarritoCompras carritoActual;             // Carrito en uso

public:
    Usuario(string nom, string id_usuario);

    // Getters
    string getNombre();
    string getId();
    CarritoCompras& getCarritoActual();
    
    // Gestión de compras
    void realizarCompra();
    void mostrarHistorial();
    void agregarAlCarrito(Producto* prod, int cantidad);
    void eliminarDelCarrito(string nombre);
    void verCarritoActual();
};

#endif
