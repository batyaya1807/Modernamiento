#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "simdata.h"

int * Data(int size ){
    int min=1;
    int max=100;
    int *array=malloc(size*sizeof(int));
    srand(time(NULL));
    for(int i=0;i<size;i++){
        array[i]=min + rand() % (max - min + 1);
    }
    return array;
}

