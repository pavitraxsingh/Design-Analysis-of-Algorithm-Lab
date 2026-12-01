#include <stdio.h>

int main() {
    int a[100], n, i, key;
    int low, high, mid, found = 0;

    // Read number of elements.
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read elements in sorted order.
    printf("Enter sorted array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Read the element to search.
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Initialize the search range.
    low = 0;
    high = n - 1;

    // Continue searching while the range is valid.
    while (low <= high) {

        // Calculate the middle index.
        mid = low + (high - low) / 2;

        // Check if the middle element matches the key.
        if (a[mid] == key) {

            printf("Element found at position %d", mid + 1);

            found = 1;

            // Stop searching because the element is found.
            break;
        }

        // If key is smaller, search the left half.
        else if (key < a[mid]) {
            high = mid - 1;
        }

        // If key is greater, search the right half.
        else {
            low = mid + 1;
        }
    }

    // If found is 0, the element was not present.
    if (found == 0) {
        printf("Element not found");
    }

    return 0;
}
