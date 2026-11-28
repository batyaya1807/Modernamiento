#include "search.h"
#include <stdio.h>
#include <stdlib.h>

int obtenerMaximo(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// Counting Sort estable según el dígito representado por exp (1, 10, 100...)
void countingSortPorDigito(int arr[], int n, int exp) {
    int *salida = (int *)malloc(n * sizeof(int));
    if (salida == NULL) return;

    int conteo[10] = {0};

    // Contar ocurrencias de cada dígito en la posición actual
    for (int i = 0; i < n; i++) {
        int digito = (arr[i] / exp) % 10;
        conteo[digito]++;
    }

    // Convertir conteo[i] para que contenga la posición real en salida[]
    for (int i = 1; i < 10; i++) {
        conteo[i] += conteo[i - 1];
    }

    // Construir el arreglo de salida (de derecha a izquierda para mantener estabilidad)
    for (int i = n - 1; i >= 0; i--) {
        int digito = (arr[i] / exp) % 10;
        salida[conteo[digito] - 1] = arr[i];
        conteo[digito]--;
    }

    // Copiar el arreglo ordenado de vuelta a arr[]
    for (int i = 0; i < n; i++) {
        arr[i] = salida[i];
    }

    free(salida);
}

// Función principal Radix Sort (ordena el arreglo directamente, es void)
void radix_sort(int arr[], int n) {
    if (n <= 1 || arr == NULL) {
        return;
    }

    int max = obtenerMaximo(arr, n);

    for (int exp = 1; max / exp > 0; exp *= 10) {
        countingSortPorDigito(arr, n, exp);
    }
}

void secuencial(int* arr, int n, int clave) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == clave) {
            count++;
            printf("El elemento %d se encuentra en la posición %d\n", clave, i);
        }
    }
    printf("El elemento %d aparece %d veces en el arreglo.\n", clave, count);
}

void binaria(int* arr, int n, int clave) {
    if (arr == NULL || n <= 0) {
        printf("Arreglo inválido para la búsqueda binaria.\n");
        return;
    }

    // Ordenamos el arreglo directamente antes de buscar
    radix_sort(arr, n);

    int inicio = 0;
    int fin = n - 1;

    while (inicio <= fin) {
        int mitad = inicio + (fin - inicio) / 2;

        if (arr[mitad] == clave) {
            printf("El elemento %d se encuentra en la posición %d\n", clave, mitad);
            return; // Salimos de la función porque ya lo encontramos
        }

        if (arr[mitad] < clave) {
            inicio = mitad + 1;
        } else {
            fin = mitad - 1;
        }
    }

    printf("El elemento %d no se encuentra en el arreglo.\n", clave);
}