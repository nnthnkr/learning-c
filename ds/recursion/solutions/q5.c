// 5. RF to check whether a number is perfect or not.
// Example:
//  is_perfect(45)
//      no
//  is_perfect(28)
//      yes

#include <stdio.h>

int is_perfect(int num);
void f(int num, int cur_num, int sum);

int main(void) {
    is_perfect(6);
    is_perfect(13);
    is_perfect(28);
    is_perfect(36);
    is_perfect(2);
    is_perfect(100);
    is_perfect(1);
    is_perfect(49);
    is_perfect(120);
    is_perfect(496);

    return 0;
}

int is_perfect(int num) {
    f(num, 1, 0);
}

void f(int num, int cur_num, int sum) {
    if (2 * cur_num > num) { 
        if (sum == num) { printf("%d is perfect!\n", num); }
        else { printf("%d is not perfect!\n", num); }
        return; 
    } 
    int is_divisor = (num % cur_num) ? 0 : 1;          // 1 when cur_num is divisor of num 
    return f(num, cur_num + 1, sum + cur_num * is_divisor);
}
