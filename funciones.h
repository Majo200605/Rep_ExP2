#ifndef FUNCIONES_H
#define FUNCIONES_H

#define MAX_PRODUCTOS 5

typedef struct {
    char id[10];
    char nombre[30];
    int stock;
    float precio;
    int vendidos;
    float ganancias;
} Producto;

void registrarProducto(Producto *p);
void venderProducto(Producto *p);
void reabastecerProducto(Producto *p);
void consultarProductos(Producto *p);
void mostrarGanancias(Producto *p);

#endif