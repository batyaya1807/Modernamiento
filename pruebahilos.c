#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <pthread.h>
#include "lib/sindata/sindata.h"
#include "lib/mord/mord.h"


typedef struct {
    int id;
    const char* nombre;
    int* arr;
    int n;
    double tiempo_seg; // almacenar el tiempo en segundos
    int orden_valido;

}TareaOrdenamiento;

static double get_time_seconds(void){
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return ts.tv_sec +ts.tv_nsec / 1e9;

}

void* worker_burbuja(void* arg) {
    TareaOrdenamiento* t = (TareaOrdenamiento*)arg;
    double t0 = get_time_seconds();
    t->arr = burbuja(t->arr, t->n);
    double t1 = get_time_seconds();
    t->tiempo_seg = t1 - t0;
    t->orden_valido = 1;
    pthread_exit(NULL);
}
void* worker_seleccion(void* arg) {
    TareaOrdenamiento* t = (TareaOrdenamiento*)arg;
    double t0 = get_time_seconds();
    t->arr = seleccion(t->arr, t->n);
    double t1 = get_time_seconds();
    t->tiempo_seg = t1 - t0;
    t->orden_valido = 1;
    pthread_exit(NULL);
}

void* worker_quicksort(void* arg) {
    TareaOrdenamiento* t = (TareaOrdenamiento*)arg;
    double t0 = get_time_seconds();
    t->arr = quicksort(t->arr, t->n);
    double t1 = get_time_seconds();
    t->tiempo_seg = t1 - t0;
    t->orden_valido = 1;
    pthread_exit(NULL);
}

int main() {
    const int NUM_HILOS = 3;
    const int N = 100001;

    int* base = 

    free(arr);
    return 0;
}