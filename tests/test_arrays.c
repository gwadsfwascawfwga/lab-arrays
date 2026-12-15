#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include "../src/arrays.h"

int main() {
    double a[3] = {-2.0, 5.0, 1.0};
    double *b = calc_elements(a, 3);
    assert(b[0] == 0.0 && b[1] == 5.0 && b[2] == 1.0);
    free(b);

    int n1 = delete_k(a, 3, 0);
    assert(n1 == 2 && a[0] == 5.0);

    int n2 = insert_after_k(a, 2, 0);
    assert(n2 == 3 && a[1] == -999.0);

    int *x_arr = (int*)malloc(3 * sizeof(int));
    x_arr[0] = 4; x_arr[1] = 7; x_arr[2] = 9;
    int sz = 0;
    trim_before_x(&x_arr, 3, 7, &sz);
    assert(sz == 2 && x_arr[0] == 7 && x_arr[1] == 9);
    free(x_arr);

    printf("OK\n");
    return 0;
}
