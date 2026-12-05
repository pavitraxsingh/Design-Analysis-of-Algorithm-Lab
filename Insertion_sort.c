#include <stdio.h>

int main() {
    int a[100], n, i, j, key;

    // Read number of elements.
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements.
    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Start from the second element.
    for (i = 1; i < n; i++) {

        // Store the current element in key.
        key = a[i];

        // Start comparing with the previous element.
        j = i - 1;

        // Shift elements greater than key one position right.
        while (j >= 0 && a[j] > key) {

            a[j + 1] = a[j];

            // Move towards the beginning of the array.
            j--;
        }

        // Insert key into its correct position.
        a[j + 1] = key;
    }

    // Display the sorted array.
    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}