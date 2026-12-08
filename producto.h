#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <iostream>
#include <string>

using namespace std;

// Requisito 4.3, 4.4 y 4.5: Clase Producto
class Producto {
private:
    string nombre;
    int codigo;
    double precio;
    int stock;

    // Requisito 4.4: Método privado para validar el stock
    bool validarStock(int s) const;

public:
    // Requisito 4.5: Constructores (sin parámetros y con parámetros)
    Producto();
    Producto(string nom, int cod, double prec, int stk);

    // Requisito 4.3: Getters
    string getNombre() const;
    int getCodigo() const;
    double getPrecio() const;
    int getStock() const;

    // Requisito 4.3: Setters con validación
    void setNombre(string nom);
    void setCodigo(int cod);
    void setPrecio(double prec);
    void setStock(int stk);

    // Requisito 4.4: Métodos públicos para mostrar datos y modificar precio
    void mostrarDatos() const;
    void modificarPrecio(double nuevoPrecio);
};

// Requisito 4.8: Funciones con paso de parámetro tipo objeto
void mostrarProducto(Producto p);
void aplicarDescuento(Producto &p);

#endif
