#ifndef TIENDA_H
#define TIENDA_H

#include "Producto.h"

// Requisito 4.9: Clase Tienda para administrar el inventario y proteger la información
class Tienda {
private:
    static const int MAX_PRODUCTOS = 5;
    Producto inventario[MAX_PRODUCTOS];
    int totalProductos;

public:
    Tienda();

    // Métodos solicitados en 4.9 y para el menú
    bool registrarProducto(Producto p);
    void recibirYMostrarProducto(Producto p) const;
    void mostrarInventario() const;
    bool buscarProductoPorCodigo(int codigo) const;
    bool modificarPrecioProducto(int codigo, double nuevoPrecio);
    bool aplicarDescuentoPorCodigo(int codigo);

    int getTotalProductos() const;
    int getCapacidadMaxima() const;
};

#endif
