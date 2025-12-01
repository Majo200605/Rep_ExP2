#include <stdio.h>
#include "funciones.h"

int main() {
    Producto productos[MAX_PRODUCTOS];
    int opcion;

    for (int i = 0; i < MAX_PRODUCTOS; i++) {
        printf("\nRegistro del producto #%d\n", i + 1);
        registrarProducto(&productos[i]);
    }

    do {
        printf("\n1. Vender producto\n2. Reabastecer producto\n3. Consultar productos\n4. Mostrar ganancias\n5. Salir\nOpción: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1: venderProducto(productos); break;
            case 2: reabastecerProducto(productos); break;
            case 3: consultarProductos(productos); break;
            case 4: mostrarGanancias(productos); break;
            case 5: printf("Saliendo...\n"); break;
            default: printf("Opción inválida.\n");
        }
    } while (opcion != 5);

    return 0;
}