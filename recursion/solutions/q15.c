#include <stdio.h>

int pow_r(int a, int b);

int main() {
    printf("%d\n", pow_r(2, 0));    // Expected: 1
    printf("%d\n", pow_r(2, 1));    // Expected: 2
    printf("%d\n", pow_r(2, 5));    // Expected: 32
    printf("%d\n", pow_r(3, 4));    // Expected: 81
    printf("%d\n", pow_r(5, 3));    // Expected: 125
    printf("%d\n", pow_r(0, 1));    // Expected: 0
    printf("%d\n", pow_r(1, 100));  // Expected: 1
    printf("%d\n", pow_r(10, 0));   // Expected: 1
    printf("%d\n", pow_r(2, 10));   // Expected: 1024
    printf("%d\n", pow_r(3, 7));    // Expected: 2187
    printf("%d\n", pow_r(4, 6));    // Expected: 4096
    printf("%d\n", pow_r(7, 4));    // Expected: 2401
    printf("%d \n", pow_r(2, 11));  // Expected: 2048
    return 0;
}

int pow_r(int a, int b) {
    if (b <= 0) { return 1; }

    if (!(b & 1)) {
        return pow_r(a*a, b * 0.5);
    } else {
        return a * pow_r(a*a, (b - 1) * 0.5);
    }
}
