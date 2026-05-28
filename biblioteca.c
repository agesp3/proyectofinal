#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum estadoItem {
    DISPONIBLE, PRESTADO 
};

struct item {
    int id;
    char titulo[50];
    char autor[50];
    int anio;
    char genero[50];
    enum estadoItem estado;
};

void dibujarMenu();
void barraProgreso(const char* accion);
void enter();
void cargarArchivo(struct item** inventario, int* total);