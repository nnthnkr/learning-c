// 9. RF to check whether an array is sorted in ascending order.
// Example:
//  int arr[] = {2, 3, 4, 5, 8, 9}
//  int arr2[] = {1, 2, 2, 3, 4, 2}
//  check_sorted(arr, 5) -> 1
//  check_sorted(arr2, 5) -> 0

#include <stdio.h>

/* I do not know why I wrote this.

#define MAKE_ARR(arr, arr_idx) \
    int a##arr_idx[] = {(arr)}; \
    int a##arr_idx##_n = sizeof((a##arr_idx)) / sizeof(int);
*/

// My approach
// n here means last index instead of length so
// n = length(arr) - 1
int check_sorted(int *arr, int n) {
    if (n <= 0) { 
        return 1; 
    }
    if (arr[n] < arr[n-1]) { 
        return 0; 
    }

    return check_sorted(arr, n - 1);

}

int main(void) {
    int arr1[]  = {1, 2, 3, 5, 6};
    int arr2[]  = {4, 2, 5, 4, 2};
    int arr3[]  = {1, 2, 3, 4, 5};
    int arr4[]  = {1, 3, 2, 4, 5};
    int arr5[]  = {5, 4, 3, 2, 1};
    int arr6[]  = {7, 7, 7, 7, 7};
    int arr7[]  = {10};
    int arr8[]  = {2, 5};
    int arr9[]  = {5, 2};
    int arr10[] = {-5, -2, 0, 3, 8};
    int arr11[] = {1, 2, 3, 10, 4};
    int arr12[] = {1, 2, 3, 0, 5};

    printf("%d\n", check_sorted(arr1, 4));
    printf("%d\n", check_sorted(arr2, 4));
    printf("%d\n", check_sorted(arr3, 4));
    printf("%d\n", check_sorted(arr4, 4));
    printf("%d\n", check_sorted(arr5, 4));
    printf("%d\n", check_sorted(arr6, 4));
    printf("%d\n", check_sorted(arr7, 0));
    printf("%d\n", check_sorted(arr8, 1));
    printf("%d\n", check_sorted(arr9, 1));
    printf("%d\n", check_sorted(arr10, 4));
    printf("%d\n", check_sorted(arr11, 4));
    printf("%d\n", check_sorted(arr12, 2));

    return 0;
}
