#ifndef ARRAYS_H
#define ARRAYS_H

double* full_elements(double *ptr_array, int n);
double* calc_elements(double *ptr_array, int size);
int put_elements(double *ptr_array, int size);

int delete_k(double *ptr_arr, int size, int k);
int insert_after_k(double *ptr_arr, int size, int k);

int _remove(double *arr, int n);
double sum_outside_range(double *arr, int n, double A);
int* trim_before_x(int **arr, int n, int x, int *new_size);

#endif
