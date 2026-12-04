#include <stdio.h>

// Recursive Binary Search function.
// The array must be sorted before searching.
int binarySearch(int a[], int low, int high, int key) {

    // Base case: element is not present.
    if (low > high) {
        return -1;
    }

    // Calculate the middle index.
    int mid = low + (high - low) / 2;

    // Check if the middle element is the required element.
    if (a[mid] == key) {
        return mid;
    }

    // If key is smaller, search the left half.
    else if (key < a[mid]) {
        return binarySearch(a, low, mid - 1, key);
    }

    // If key is greater, search the right half.
    else {
        return binarySearch(a, mid + 1, high, key);
    }
}

int main() {
    int a[100], n, i, key, result;

    // Read number of elements.
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Enter elements in sorted order.
    printf("Enter sorted array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Read the element to search.
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Call recursive Binary Search.
    result = binarySearch(a, 0, n - 1, key);

    // Check whether the element was found.
    if (result == -1) {
        printf("Element not found");
    }
    else {
        // Convert index into position by adding 1.
        printf("Element found at position %d", result + 1);
    }

    return 0;
}