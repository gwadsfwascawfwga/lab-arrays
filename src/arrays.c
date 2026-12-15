#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"

double* full_elements(double *ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%lf", &ptr_array[i]);
    }
    return ptr_array;
}

double* calc_elements(double *ptr_array, int size) {
    double *new_arr = (double*)malloc(size * sizeof(double));
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] < 0) {
            new_arr[i] = 0;
        } else {
            new_arr[i] = ptr_array[i];
        }
    }
    return new_arr;
}

int put_elements(double *ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%.2lf ", ptr_array[i]);
    }
    printf("\n");
    return size;
}

int delete_k(double *ptr_arr, int size, int k) {
    int n = size - 1;
    for (int i = k; i < (size - 1); i++) {
        ptr_arr[i] = ptr_arr[i + 1];
    }
    return n;
}

int insert_after_k(double *ptr_arr, int size, int k) {
    for (int i = size; i > k + 1; i--) {
        ptr_arr[i] = ptr_arr[i - 1];
    }
    ptr_arr[k + 1] = -999;
    return size + 1;
}

int _remove(double *arr, int n) {
    double *ptr = arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) != *ptr) {
            ptr++;
            *ptr = *(arr + i);
        }
    }
    return (int)(ptr - arr) + 1;
}

double sum_outside_range(double *arr, int n, double A) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        if (!(arr[i] >= -A && arr[i] <= -A / 2.0) && !(arr[i] > A)) {
            sum += arr[i];
        }
    }
    return sum;
}

int* trim_before_x(int **arr, int n, int x, int *new_size) {
    int index = -1;
    for (int i = 0; i < n; i++) {
        if ((*arr)[i] == x) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        free(*arr);
        *arr = NULL;
        *new_size = 0;
        return NULL;
    }

    int count = n - index;
    for (int i = 0; i < count; i++) {
        (*arr)[i] = (*arr)[index + i];
    }

    int *temp = (int*)realloc(*arr, count * sizeof(int));
    if (temp == NULL) {
        puts("error");
        return *arr;
    }

    *arr = temp;
    *new_size = count;
    return *arr;
}
