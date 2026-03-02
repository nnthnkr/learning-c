// 13. RF to find remainder when a positive integer `a` is divided by another positive integer `b`
#include <stdio.h>

// quot(a, b) -> a / b
int quot(int a, int b);
// int quot_helper(int a, int b, int q);

int main(void) {
    printf("quot(8, 3)   = %d\n", quot(8, 3));
    printf("quot(10, 2)  = %d\n", quot(10, 2));
    printf("quot(15, 4)  = %d\n", quot(15, 4));
    printf("quot(7, 5)   = %d\n", quot(7, 5));
    printf("quot(9, 9)   = %d\n", quot(9, 9));
    printf("quot(1, 2)   = %d\n", quot(1, 2));
    printf("quot(100, 10)= %d\n", quot(100, 10));
    printf("quot(13, 6)  = %d\n", quot(13, 6));
    printf("quot(25, 7)  = %d\n", quot(25, 7));
    printf("quot(50, 8)  = %d\n", quot(50, 8));
    printf("quot(3, 8)   = %d\n", quot(3, 8));
    printf("quot(99, 1)  = %d\n", quot(99, 1));
    printf("quot(2, 3)   = %d\n", quot(2, 3));
    printf("quot(81, 9)  = %d\n", quot(81, 9));
    printf("quot(64, 8)  = %d\n", quot(64, 8));
    return 0;
}

/*
int quot(int a, int b) {
    return quot_helper(a, b, 1);
}

int quot_helper(int a, int b, int q) {
    if (b * q > a) {
        return q - 1;
    }

    return quot_helper(a, b, q + 1);
}
*/

// better approach (ai suggested)
int quot(int a, int b) {
    if (a < b) { return 0; }
    return 1 + quot(a - b, b);
}
