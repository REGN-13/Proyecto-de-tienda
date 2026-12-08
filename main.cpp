#include <iostream>
#include <string>
#include "Producto.h"
#include "Tienda.h"

using namespace std;

int main() {
    // Requisito 4.6: Arreglo de 5 productos
    Producto arregloProductos[5];

    // Requisito 4.9: Objeto Tienda
    Tienda miTienda;

    int opcion = 0;

    do {
        cout << "\n========== TIENDA POO ==========" << endl;
        cout << "1. Registrar productos" << endl;
        cout << "2. Mostrar inventario" << endl;
        cout << "3. Buscar producto por codigo" << endl;
        cout << "4. Modificar precio" << endl;
        cout << "5. Aplicar descuento del 10%" << endl;
        cout << "6. Salir" << endl;
        cout << "Selecciona una opcion: ";
        cin >> opcion;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Entrada invalida. Ingresa un numero del 1 al 6." << endl;
            continue;
        }

        switch (opcion) {
            case 1: {
                int disponibles = miTienda.getCapacidadMaxima() - miTienda.getTotalProductos();

                if (disponibles == 0) {
                    cout << "\n[Aviso] El inventario esta lleno (maximo 5 productos)." << endl;
                } else {
                    int cantidadRegistrar;
                    cout << "\n--- REGISTRAR PRODUCTOS ---" << endl;
                    cout << "Espacios disponibles: " << disponibles << " (Requisito: registrar al menos 3)" << endl;
                    cout << "¿Cuantos productos deseas capturar ahora? (1 a " << disponibles << "): ";
                    cin >> cantidadRegistrar;

                    if (cantidadRegistrar < 1 || cantidadRegistrar > disponibles) {
                        cout << "[Error] Cantidad no valida. Debes ingresar entre 1 y " << disponibles << "." << endl;
                    } else {
                        for (int i = 0; i < cantidadRegistrar; i++) {
                            int indiceActual = miTienda.getTotalProductos();
                            string nombre;
                            int codigo, stock;
                            double precio;

                            cout << "\n--- Datos del Producto #" << (indiceActual + 1) << " ---" << endl;
                            cout << "Codigo: ";
                            cin >> codigo;
                            cin.ignore();

                            cout << "Nombre: ";
                            getline(cin, nombre);

                            cout << "Precio: $";
                            cin >> precio;

                            cout << "Stock: ";
                            cin >> stock;

                            arregloProductos[indiceActual] = Producto(nombre, codigo, precio, stock);
                            miTienda.registrarProducto(arregloProductos[indiceActual]);

                            cout << "-> Registrado: ";
                            miTienda.recibirYMostrarProducto(arregloProductos[indiceActual]);
                        }
                    }
                }
                break;
            }
            case 2: {
                miTienda.mostrarInventario();
                break;
            }
            case 3: {
                int codigoBuscar;
                cout << "\nIngresa el codigo del producto a buscar: ";
                cin >> codigoBuscar;

                if (!miTienda.buscarProductoPorCodigo(codigoBuscar)) {
                    cout << "No se encontro ningun producto con el codigo " << codigoBuscar << "." << endl;
                }
                break;
            }
            case 4: {
                int codigoMod;
                double nuevoPrecio;
                cout << "\nIngresa el codigo del producto: ";
                cin >> codigoMod;
                cout << "Ingresa el nuevo precio: $";
                cin >> nuevoPrecio;

                if (!miTienda.modificarPrecioProducto(codigoMod, nuevoPrecio)) {
                    cout << "No se encontro ningun producto con el codigo " << codigoMod << "." << endl;
                }
                break;
            }
            case 5: {
                int codigoDesc;
                cout << "\nIngresa el codigo del producto para aplicar el 10% de descuento: ";
                cin >> codigoDesc;

                if (!miTienda.aplicarDescuentoPorCodigo(codigoDesc)) {
                    cout << "No se encontro ningun producto con el codigo " << codigoDesc << "." << endl;
                }
                break;
            }
            case 6: {
                cout << "\nSaliendo del programa..." << endl;
                return 0;
                break;
            }
            default: {
                cout << "\nOpcion no valida. Intenta de nuevo." << endl;
                break;
            }
        }
    } while (opcion != 6);

    return 0;
}
