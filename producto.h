#ifndef PRODUCTO_H
#define PRODUCTO_H
#include <string>

using namespace std;

class Producto {
private:
    string nombre;
    double precio;
    int stock;

public:
    Producto(string nom, double pre, int sto);

    string getNombre();
    double getPrecio();
    int getStock();

    void setNombre(string nuevo_nom);
    void setPrecio(double nuevo_pre);
    void setStock(int cantidad); 

    void mostrarInfo();
    
    // Método para reducir stock cuando se compra
    bool reducirStock(int cantidad);
};

class ItemCarrito {
private:
    Producto* producto;  // Puntero al producto, no herencia
    int cantidad;

public:
    ItemCarrito(Producto* prod, int cant);
    
    Producto* getProducto();
    int getCantidad();
    void setCantidad(int cant);
    
    double calcularSubtotal();
    void mostrarInfo();
};

#endif