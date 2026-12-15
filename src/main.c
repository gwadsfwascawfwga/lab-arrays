#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"

int main() {
    double *ptr_array;
    int size;

    printf("Размер массива: ");
    scanf("%d", &size);

    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }

    full_elements(ptr_array, size);
    double *new_arr = calc_elements(ptr_array, size);

    printf("Исходный массив: ");
    put_elements(ptr_array, size);

    printf("Новый массив: ");
    put_elements(new_arr, size);

    double A;
    printf("Введите A: ");
    scanf("%lf", &A);
    printf("Сумма вне диапазонов: %.2lf\n", sum_outside_range(ptr_array, size, A));

    int k;
    printf("Индекс k для удаления: ");
    scanf("%d", &k);
    size = delete_k(ptr_array, size, k);
    put_elements(ptr_array, size);

    printf("Индекс k для вставки -999 после него: ");
    scanf("%d", &k);
    size = insert_after_k(ptr_array, size, k);
    put_elements(ptr_array, size);

    int new_len = _remove(ptr_array, size);
    put_elements(ptr_array, new_len);

    int n_x, x, new_size = 0;
    printf("Размер массива для варианта 29: ");
    scanf("%d", &n_x);
    int *arr_x = (int*)malloc(n_x * sizeof(int));
    for (int i = 0; i < n_x; i++) {
        scanf("%d", &arr_x[i]);
    }
    printf("Введите X: ");
    scanf("%d", &x);

    trim_before_x(&arr_x, n_x, x, &new_size);
    if (arr_x != NULL) {
        for (int i = 0; i < new_size; i++) {
            printf("%d ", arr_x[i]);
        }
        printf("\n");
        free(arr_x);
    } else {
        printf("X не найден, размер 0\n");
    }

    free(ptr_array);
    free(new_arr);

    return 0;
}
