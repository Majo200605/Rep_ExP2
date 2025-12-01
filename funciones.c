#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "funciones.h"
#include "validaciones.h"

void registrarProducto(Producto *p) {
    char entrada[50];
    printf("ID: ");
    scanf("%s", entrada);
    strcpy(p->id, entrada);

    do {
        printf("Nombre: ");
        scanf("%s", entrada);
        if (!esSoloLetras(entrada))
            printf("Entrada no válida, vuelva a ingresar.\n");
    } while (!esSoloLetras(entrada));
    strcpy(p->nombre, entrada);

    do {
        printf("Stock: ");
        scanf("%s", entrada);
        if (!esEnteroPositivo(entrada))
            printf("Entrada no válida, vuelva a ingresar.\n");
    } while (!esEnteroPositivo(entrada));
    p->stock = atoi(entrada);

    do {
        printf("Precio: ");
        scanf("%s", entrada);
        if (!esFlotantePositivo(entrada))
            printf("Entrada no válida, vuelva a ingresar.\n");
    } while (!esFlotantePositivo(entrada));
    p->precio = atof(entrada);

    p->vendidos = 0;
    p->ganancias = 0;
}

void venderProducto(Producto *productos) {
    char nombre[30], entrada[10];
    printf("Nombre del producto a vender: ");
    scanf("%s", nombre);

    for (int i = 0; i < MAX_PRODUCTOS; i++) {
        if (strcmp(productos[i].nombre, nombre) == 0) {
            printf("Stock disponible: %d\n", productos[i].stock);
            do {
                printf("Cantidad a vender: ");
                scanf("%s", entrada);
                if (!esEnteroPositivo(entrada))
                    printf("Entrada no válida, vuelva a ingresar.\n");
            } while (!esEnteroPositivo(entrada));
            int cantidad = atoi(entrada);

            if (cantidad <= productos[i].stock) {
                productos[i].stock -= cantidad;
                productos[i].vendidos += cantidad;
                productos[i].ganancias += cantidad * productos[i].precio;
                printf("Venta realizada.\n");
            } else {
                printf("Stock insuficiente.\n");
            }
            return;
        }
    }
    printf("Producto no encontrado.\n");
}

void reabastecerProducto(Producto *productos) {
    char nombre[30], entrada[10];
    printf("Nombre del producto a reabastecer: ");
    scanf("%s", nombre);

    for (int i = 0; i < MAX_PRODUCTOS; i++) {
        if (strcmp(productos[i].nombre, nombre) == 0) {
            do {
                printf("Cantidad a agregar: ");
                scanf("%s", entrada);
                if (!esEnteroPositivo(entrada))
                    printf("Entrada no válida, vuelva a ingresar.\n");
            } while (!esEnteroPositivo(entrada));
            productos[i].stock += atoi(entrada);
            printf("Stock actualizado.\n");
            return;
        }
    }
    printf("Producto no encontrado.\n");
}

void consultarProductos(Producto *productos) {
    for (int i = 0; i < MAX_PRODUCTOS; i++) {
        printf("ID: %s | Nombre: %s | Stock: %d | Precio: %.2f | Vendidos: %d | Ganancias: %.2f\n",
               productos[i].id, productos[i].nombre, productos[i].stock,
               productos[i].precio, productos[i].vendidos, productos[i].ganancias);
    }
}

void mostrarGanancias(Producto *productos) {
    float total = 0;
    for (int i = 0; i < MAX_PRODUCTOS; i++)
        total += productos[i].ganancias;
    printf("Ganancias totales: %.2f\n", total);
}