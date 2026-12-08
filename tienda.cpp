#include "Tienda.h"

Tienda::Tienda() {
    totalProductos = 0;
}

bool Tienda::registrarProducto(Producto p) {
    if (totalProductos < MAX_PRODUCTOS) {
        inventario[totalProductos] = p;
        totalProductos++;
        return true;
    }
    return false;
}

// Requisito 4.9: Recibir un producto y mostrarlo
void Tienda::recibirYMostrarProducto(Producto p) const {
    mostrarProducto(p); // Usa la función del requisito 4.8
}

// Requisito 4.9: Mostrar todos los productos registrados
void Tienda::mostrarInventario() const {
    if (totalProductos == 0) {
        cout << "\nEl inventario esta vacio. Registra productos en la opcion 1." << endl;
        return;
    }
    cout << "\n--- LISTA DE INVENTARIO (" << totalProductos << "/" << MAX_PRODUCTOS << ") ---" << endl;
    for (int i = 0; i < totalProductos; i++) {
        cout << (i + 1) << ". ";
        recibirYMostrarProducto(inventario[i]);
    }
}

bool Tienda::buscarProductoPorCodigo(int codigo) const {
    for (int i = 0; i < totalProductos; i++) {
        if (inventario[i].getCodigo() == codigo) {
            cout << "\nProducto encontrado:" << endl;
            recibirYMostrarProducto(inventario[i]);
            return true;
        }
    }
    return false;
}

// Requisito 4.9: Modificar el precio de un producto
bool Tienda::modificarPrecioProducto(int codigo, double nuevoPrecio) {
    for (int i = 0; i < totalProductos; i++) {
        if (inventario[i].getCodigo() == codigo) {
            inventario[i].modificarPrecio(nuevoPrecio);
            return true;
        }
    }
    return false;
}

bool Tienda::aplicarDescuentoPorCodigo(int codigo) {
    for (int i = 0; i < totalProductos; i++) {
        if (inventario[i].getCodigo() == codigo) {
            cout << "Aplicando 10% de descuento a: " << inventario[i].getNombre() << "..." << endl;
            aplicarDescuento(inventario[i]); // Paso por referencia (4.8)
            return true;
        }
    }
    return false;
}

int Tienda::getTotalProductos() const {
    return totalProductos;
}

int Tienda::getCapacidadMaxima() const {
    return MAX_PRODUCTOS;
}
