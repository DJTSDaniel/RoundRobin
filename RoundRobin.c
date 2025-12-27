// Cabeceras
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include "colasFijas.h"
//Fin Cabeceras

//Variables Globales
typedef struct 
{
    int id;
    int tiempoLlegada;
    int tiempoTotal;
    int tiempoRestante;
    int estado; // Aqui guardaremos si el estado esta listom 1, ejecutando 2, terminado 0;

    pthread_t hilo; //Referencia al hilo al que pertenece

    pthread_cond_t cond; // Sincronizacion individual
}Procesos;

#define Q = 2 // Definicion de quantum (segundos)
int N = 5; // Numero de hilos
//Fin Variables Globales


//Firmas
void inicializarProcesos(Procesos pro[],pthread_t hilo[]);
void inicializarHilos(pthread_t hilos[]);
void printProcesos(Procesos procesos[]);
void *CPU(void * args);
//Fin Firmas

// Metodos
int main (){
    
    Procesos procesos[N]; //Arreglo de estructura de procesos
    pthread_t hilos[N];  //Arreglo de hilos

    inicializarHilos(hilos);
    inicializarProcesos(procesos,hilos);
    printProcesos(procesos);
}

void inicializarProcesos(Procesos pro[],pthread_t hilo[]){
    for(int i = 0; i < N ; i++){
        pro[i].id = i + 100;
        pro[i].tiempoLlegada = 0;
        pro[i].tiempoTotal = 0;
        pro[i].tiempoRestante = 0;
        pro[i].estado = 0;

        pro[i].hilo = hilo[i];
    }
}

void inicializarHilos(pthread_t hilos[]){
    for(int i = 0; i < N; i++){
        pthread_create(&hilos[i],NULL,CPU,NULL);
    }

}

void *CPU( void *args){
   return NULL;
}

void printProcesos(Procesos procesos[]){
    for(int i = 0; i< N; i++){
        printf("Estamos en el proceso: %d cuyo datos son los siguientes: \n", i);
        printf("ID: %d \n", procesos[i].id);
        printf("Tiempo Llegada: %d \n", procesos[i].tiempoLlegada);
        printf("Tiempo Total: %d \n", procesos[i].tiempoTotal);
        printf("Tiempo Restante: %d \n", procesos[i].tiempoRestante);
        printf("Estado: %d \n", procesos[i].estado);
    }
}
//Fin Metodos