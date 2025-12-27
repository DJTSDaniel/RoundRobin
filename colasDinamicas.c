#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "colasDinamicas.h"

// Inicializar cola
void inicializarColaDinamica(ColaLista *q) {
    q->frente = NULL;
    q->final = NULL;
    q->tamaño = 0;
}

// Verificar si está vacía
bool estaVaciaColaDinamica(ColaLista *q){
    return (q->frente == NULL);
}

// Encolar
bool encolarColaDinamica(ColaLista *q, int valor) {
    Nodo *nuevoNodo = (Nodo*)malloc(sizeof(Nodo));
    if (nuevoNodo == NULL) {
        printf("Error de memoria\n");
        return false;
    }
    
    nuevoNodo->id = valor;
    nuevoNodo->siguiente = NULL;
    
    if (estaVaciaColaDinamica(q)) {
        q->frente = nuevoNodo;
        q->final = nuevoNodo;
    } else {
        q->final->siguiente = nuevoNodo;
        q->final = nuevoNodo;
    }
    
    q->tamaño++;
    return true;
}

// Desencolar
bool desencolarColaDinamica(ColaLista *q, int *valor) {
    if (estaVaciaColaDinamica(q)) {
        printf("Cola vacía\n");
        return false;
    }
    
    Nodo *temp = q->frente;
    *valor = temp->id;
    
    q->frente = q->frente->siguiente;
    free(temp);
    q->tamaño--;
    
    if (q->frente == NULL) {
        q->final = NULL;
    }
    
    return true;
}

// Ver frente
bool frenteColaDinamica(ColaLista *q, int *valor) {
    if (estaVaciaColaDinamica(q)) {
        printf("Cola vacía\n");
        return false;
    }
    
    *valor = q->frente->id;
    return true;
}

// Mostrar cola
void mostrarColaDinamica(ColaLista *q) {
    if (estaVaciaColaDinamica(q)) {
        printf("Cola vacía\n");
        return;
    }
    
    printf("Cola: ");
    Nodo *actual = q->frente;
    while (actual != NULL) {
        printf("%d ", actual->id);
        actual = actual->siguiente;
    }
    printf("\n");
}

// Liberar memoria
void vaciarColaDinamica(ColaLista *q) {
    int valor;
    while (!estaVaciaColaDinamica(q)) {
        desencolarColaDinamica(q, &valor);
    }
}