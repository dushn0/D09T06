#include "data_io.h"

#include <stdio.h>
#include <stdlib.h>

int input(double** data, int* n) {
    int error = 0;
    char c;
    if ((scanf("%d%c", n, &c) != 2) || (c != '\n')) {
        error = -1;
    }
    *data = malloc(*n * sizeof(double));
    if ((data == NULL) || (error == -1)) {
        free(data);
        error = -1;
    }
    for (int i = 0; i < *n; i++) {
        if ((scanf("%lf", *data + i) != 1)) {
            error = -1;
        }
    }
    if (getchar() != '\n') {
        error = -1;
    }
    return error;
}

void output(double* data, int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2f", *(data + i));
        if (i != n - 1) {
            printf(" ");
        }
    }
}