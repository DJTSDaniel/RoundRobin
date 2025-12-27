#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//Definicion de variables Globales
typedef struct Nodo {
    int id;
    struct Nodo *siguiente;
} Nodo;

typedef struct {
    Nodo *frente;
    Nodo *final;
    int tamaño;
} ColaLista;
// Fin Definicion Variables Globales;

// Firmas
void inicializarColaDinamica(ColaLista *q); //Inicializa la cola dinamica recibe un apuntador a struct
bool estaVaciaColaDinamica(ColaLista *q); //Verifica si esta vacia la cola dinamica recibe un apuntador a struct
bool encolarColaDinamica(ColaLista *q, int valor); //Encola un elemento en la cola dinamica recibe un apuntador a struct y un valor entero
bool desencolarColaDinamica(ColaLista *q, int *valor);//Desencola un elemento en la cola dinamica recibe un apuntador a struct y un valor entero
bool frenteColaColaDinamica(ColaLista *q, int *valor) ;//Muestra el elemento de enfrente en la cola dinamica recibe un apuntador a struct y un valor entero
void mostrarColaDinamica(ColaLista *q);//Inicializa la cola dinamica recibe un apuntador a struct
//Fin Firmas

// Inicializar cola
void inicializarColaDinamica(ColaLista *q) {
    q->frente = NULL;
    q->final = NULL;
    q->tamaño = 0;
}
//Fin iniciializar cola

bool estaVaciaColaDinamica(ColaLista *q){
    (q->frente == NULL) ? true : false;  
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




