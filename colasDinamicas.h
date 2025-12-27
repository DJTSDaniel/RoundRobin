#ifndef COLAS_DINAMICAS_H
#define COLAS_DINAMICAS_H

#include <stdbool.h>

// Definición de estructuras
typedef struct Nodo {
    int id;
    struct Nodo *siguiente;
} Nodo;

typedef struct {
    Nodo *frente;
    Nodo *final;
    int tamaño;
} ColaLista;

// Firmas de funciones
void inicializarColaDinamica(ColaLista *q);
bool estaVaciaColaDinamica(ColaLista *q);
bool encolarColaDinamica(ColaLista *q, int valor);
bool desencolarColaDinamica(ColaLista *q, int *valor);
bool frenteColaDinamica(ColaLista *q, int *valor);
void mostrarColaDinamica(ColaLista *q);
void vaciarColaDinamica(ColaLista *q);

#endif // COLAS_DINAMICAS_H