// 13. RF to find remainder when a positive integer `a` is divided by another positive integer `b`
#include <stdio.h>

// rem(a, b) -> a % b 
int rem(int a, int b);

int main(void) {
    printf("rem(8, 3)   = %d\n", rem(8, 3));
    printf("rem(10, 2)  = %d\n", rem(10, 2));
    printf("rem(15, 4)  = %d\n", rem(15, 4));
    printf("rem(7, 5)   = %d\n", rem(7, 5));
    printf("rem(9, 9)   = %d\n", rem(9, 9));
    printf("rem(1, 2)   = %d\n", rem(1, 2));
    printf("rem(13, 6)  = %d\n", rem(13, 6));
    printf("rem(25, 7)  = %d\n", rem(25, 7));
    printf("rem(50, 8)  = %d\n", rem(50, 8));
    printf("rem(3, 8)   = %d\n", rem(3, 8));
    printf("rem(99, 1)  = %d\n", rem(99, 1));
    printf("rem(2, 3)   = %d\n", rem(2, 3));

    return 0;
}

int rem(int a, int b) {
    if (a < b) {
        return a;
    }
    return rem(a - b, b);
}
