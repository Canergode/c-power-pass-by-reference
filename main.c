#include <stdio.h>
#include <stdlib.h>

/**
 * Calculates power by modifying the memory address directly.
 * @param base The base number.
 * @param exponent The exponent.
 * @param result_ptr Pointer to the integer where the result will be stored.
 */
void calculate_power_ref(int base, int exponent, int *result_ptr) {
    int i;
    *result_ptr = 1; // Initializing the value at the address

    for (i = 0; i < exponent; i++) {
        *result_ptr = (*result_ptr) * base;
    }
}

int main() {
    int x = 4, y = 5, result;

    // Passing the address of 'result' using the '&' operator
    calculate_power_ref(x, y, &result);
    printf("Result via Reference: %d\n", result);

    return 0;
}
