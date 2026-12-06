#include "data_stat.h"

double max(double* data, int n) {
    double maximum = *data;
    for (int i = 0; i < n; i++) {
        if (*(data + i) > maximum) {
            maximum = *(data + i);
        }
    }
    return maximum;
}
double min(double* data, int n) {
    double minimum = *data;
    for (int i = 0; i < n; i++) {
        if (*(data + i) < minimum) {
            minimum = *(data + i);
        }
    }
    return minimum;
}
double mean(double* data, int n) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += *(data + i);
    }
    return sum / (double)n;
}
double variance(double* data, int n) {
    double mid = mean(data, n);
    double sum;
    for (int i = 0; i < n; i++) {
        sum += (*(data + i) - mid) * (*(data + i) - mid);
    }
    return sum / (double)n;
}

void sort(double* a, int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
