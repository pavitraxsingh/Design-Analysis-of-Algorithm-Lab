#include <stdio.h>

int main() {
    int a[100], n, i, j, temp;

    // Read number of elements.
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements.
    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Outer loop controls the number of passes.
    for (i = 0; i < n - 1; i++) {

        // Compare adjacent elements in the array.
        for (j = 0; j < n - i - 1; j++) {

            // If the current element is greater than the next one.
            if (a[j] > a[j + 1]) {

                // Swap the two elements.
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // Display the sorted array.
    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}