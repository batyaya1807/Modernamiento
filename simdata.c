#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "simdata.h"

int *simdata(int size) {
    int min = 1;
    int max = 10000;
    int *array = malloc(size * sizeof(int));

    if (array == NULL) {
        return NULL;
    }

    srand((unsigned int)time(NULL));
    for (int i = 0; i < size; i++) {
        array[i] = min + rand() % (max - min + 1);
    }
    return array;
}

int *Data(int size) {
    return simdata(size);
}