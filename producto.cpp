#include "Producto.h"

// Requisito 4.4: Método privado
bool Producto::validarStock(int s) const {
    return s >= 0;
}

// Requisito 4.5: Constructor sin parámetros
Producto::Producto() {
    nombre = "Sin nombre";
    codigo = 0;
    precio = 0.0;
    stock = 0;
}

// Requisito 4.5: Constructor con parámetros
Producto::Producto(string nom, int cod, double prec, int stk) {
    nombre = nom;
    codigo = cod;
    setPrecio(prec);
    setStock(stk);
}

// Getters (Requisito 4.3)
string Producto::getNombre() const {
    return nombre;
}

int Producto::getCodigo() const {
    return codigo;
}

double Producto::getPrecio() const {
    return precio;
}

int Producto::getStock() const {
    return stock;
}

// Setters (Requisito 4.3)
void Producto::setNombre(string nom) {
    nombre = nom;
}

void Producto::setCodigo(int cod) {
    codigo = cod;
}

void Producto::setPrecio(double prec) {
    if (prec >= 0) {
        precio = prec;
    } else {
        cout << "  [Aviso] El precio no puede ser negativo. Se asigno $0.0." << endl;
        precio = 0.0;
    }
}

void Producto::setStock(int stk) {
    if (validarStock(stk)) {
        stock = stk;
    } else {
        cout << "  [Aviso] Stock invalido (negativo). Se asigno 0 unidades." << endl;
        stock = 0;
    }
}

// Requisito 4.4: Métodos públicos
void Producto::mostrarDatos() const {
    cout << "Codigo: " << codigo
         << " | Nombre: " << nombre
         << " | Precio: $" << precio
         << " | Stock: " << stock << " uds." << endl;
}

void Producto::modificarPrecio(double nuevoPrecio) {
    if (nuevoPrecio >= 0) {
        setPrecio(nuevoPrecio);
        cout << "  [OK] Precio actualizado correctamente a $" << precio << endl;
    } else {
        cout << "  [Error] No se puede asignar un precio negativo." << endl;
    }
}

// Requisito 4.8: Funciones de paso de parámetro tipo objeto
void mostrarProducto(Producto p) {
    p.mostrarDatos();
}

void aplicarDescuento(Producto &p) {
    double precioConDescuento = p.getPrecio() * 0.90;
    p.modificarPrecio(precioConDescuento);
}
