#include <iostream>
#include <vector>
#include "producto.h"
#include "carrito.h"
#include "usuario.h"
using namespace std;

int main() {
    // Crear productos directamente
    Producto p1("Laptop", 1500.0, 5);
    Producto p2("Mouse", 25.0, 10);
    Producto p3("Teclado", 75.0, 8);
    
    // Crear usuario
    Usuario usuario("Juan Perez", "USR001");
    
    int opcion;
    
    cout << "=== SISTEMA DE COMPRAS SIMPLE ===" << endl;
    
    do {
        cout << "\n--- MENU PRINCIPAL ---" << endl;
        cout << "1. Ver productos disponibles" << endl;
        cout << "2. Agregar producto al carrito" << endl;
        cout << "3. Ver carrito" << endl;
        cout << "4. Eliminar producto del carrito" << endl;
        cout << "5. Realizar compra" << endl;
        cout << "6. Ver historial" << endl;
        cout << "7. Salir" << endl;
        cout << "Seleccione opcion: ";
        cin >> opcion;
        
        switch(opcion) {
            case 1: {
                // Ver productos disponibles
                cout << "\n--- PRODUCTOS DISPONIBLES ---" << endl;
                p1.mostrarInfo();
                p2.mostrarInfo();
                p3.mostrarInfo();
                break;
            }
            
            case 2: {
                // Agregar producto al carrito
                int producto, cantidad;
                cout << "\nSeleccione producto (1-Laptop, 2-Mouse, 3-Teclado): ";
                cin >> producto;
                cout << "Cantidad: ";
                cin >> cantidad;
                
                if (producto == 1) {
                    usuario.agregarAlCarrito(&p1, cantidad);
                } else if (producto == 2) {
                    usuario.agregarAlCarrito(&p2, cantidad);
                } else if (producto == 3) {
                    usuario.agregarAlCarrito(&p3, cantidad);
                } else {
                    cout << "Producto no valido" << endl;
                }
                break;
            }
            
            case 3: {
                // Ver carrito actual
                usuario.verCarritoActual();
                break;
            }
            
            case 4: {
                // Eliminar producto del carrito
                string nombre;
                cout << "Nombre del producto a eliminar: ";
                cin >> nombre;
                usuario.eliminarDelCarrito(nombre);
                break;
            }
            
            case 5: {
                // Realizar compra
                usuario.realizarCompra();
                break;
            }
            
            case 6: {
                // Ver historial
                usuario.mostrarHistorial();
                break;
            }
            
            case 7: {
                cout << "Saliendo del sistema..." << endl;
                break;
            }
            
            default: {
                cout << "Opcion no valida" << endl;
                break;
            }
        }
        
    } while(opcion != 7);
    
    return 0;
}   