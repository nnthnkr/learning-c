// 8. RF to reverse elements of an array
#include <stdio.h>

void reverse_array(int *arr, int n);
void reverse_array_helper(int *arr, int n, int cur_idx);

int main(void) {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    reverse_array(arr, n);
    
    for (int i = 0; i < n; ++i) {
        printf("%d ", arr[i]);
    }

    putchar('\n');

    return 0;
}

void reverse_array(int *arr, int n) {
    reverse_array_helper(arr, n - 1, 0);
}

void reverse_array_helper(int *arr, int n, int cur_idx) {
    if (cur_idx >= n) { return; }

    int tmp = arr[cur_idx];
    arr[cur_idx] = arr[n];
    arr[n] = tmp;

    reverse_array_helper(arr, n - 1, cur_idx + 1);
}
