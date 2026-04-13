// RF to find sum of all even numbers in an array
// Example:
//  sum_o_even([1, 2, 3, 4], 4) -> 6 (2 + 4)

#include <stdio.h>

int sum_o_even(int *arr, unsigned int n);

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    printf("Sum: %d\n", sum_o_even(a, 4));
    int a1[5] = {1, 2, 3, 4, 5};
    printf("Sum: %d\n", sum_o_even(a1, 4));   // Expected: 6  (2 + 4)
    int a2[6] = {2, 4, 6, 8, 10, 12};
    printf("Sum: %d\n", sum_o_even(a2, 5));   // Expected: 42
    int a3[4] = {1, 3, 5, 7};
    printf("Sum: %d\n", sum_o_even(a3, 3));   // Expected: 0
    int a4[1] = {2};
    printf("Sum: %d\n", sum_o_even(a4, 0));   // Expected: 2
    int a5[1] = {3};
    printf("Sum: %d\n", sum_o_even(a5, 0));   // Expected: 0
    int a6[5] = {0, 0, 0, 0, 0};
    printf("Sum: %d\n", sum_o_even(a6, 4));   // Expected: 0
    int a7[5] = {-2, -3, -4, -5, -6};
    printf("Sum: %d\n", sum_o_even(a7, 4));   // Expected: -12  (-2 -4 -6)
    int a8[6] = {-1, 2, -3, 4, -5, 6};
    printf("Sum: %d\n", sum_o_even(a8, 5));   // Expected: 12  (2 + 4 + 6)
    int a9[8] = {11, 14, 7, 18, 21, 24, 9, 30};
    printf("Sum: %d\n", sum_o_even(a9, 7));   // Expected: 86  (14+18+24+30)
    int a10[5] = {1, 2, 3, 4, 5};
    printf("Sum: %d\n", sum_o_even(a10, 2));  // Expected: 2  (1,2,3 → only 2)
    return 0;
}

int sum_o_even(int *arr, unsigned int n) {
    if (n <= 0) {
        return (!(*arr & 1) ? *arr : 0);
    }

    if (!(arr[n] & 1)) {
        return arr[n] + sum_o_even(arr, n - 1);
    }
    return sum_o_even(arr, n - 1);
}
