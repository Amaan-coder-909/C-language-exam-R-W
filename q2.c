#include <stdio.h>

int main() {
    int n, i;
    int arr[100];  // You can increase this size if needed
    int max;

    // Get the number of elements
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    // Input elements of the array
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Assume first element is the largest
    max = arr[0];

    // Compare with the rest of the elements
    for(i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];  // Update max if current is greater
        }
    }

    // Output the largest element
    printf("The largest element is: %d\n", max);

    return 0;
}

