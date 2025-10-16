#include <stdio.h>

int main() {
    int arr[100], n, i;
    int *ptr;

    // Input number of elements
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Pointer points to the array
    ptr = arr;

    // Print square of each element using pointer
    printf("Squares of the elements:\n");
    for(i = 0; i < n; i++) {
        printf("%d squared is %d\n", *(ptr + i), (*(ptr + i)) * (*(ptr + i)));
    }

    return 0;
}

