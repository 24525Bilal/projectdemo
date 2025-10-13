#include <stdio.h>

int main() {
    int n, key, start, end, mid, found = 0;

    // Step 1: Ask the user for the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];  // Declare an array of size 'n'

    // Step 2: Input array elements (must be sorted for binary search)
    printf("Enter %d elements in sorted order (ascending):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 3: Ask for the element to search
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Step 4: Initialize the search range
    start = 0;
    end = n - 1;

    // Step 5: Binary Search algorithm
    while (start <= end) {
        // Find the middle index
        mid = (start + end) / 2;

        // If element found at mid position
        if (arr[mid] == key) {
            printf("\nElement %d found at position %d.\n", key, mid + 1);
            found = 1;  // Mark as found
            break;      // Exit the loop
        }
        // If key is smaller, ignore the right half
        else if (key < arr[mid]) {
            end = mid - 1;
        }
        // If key is larger, ignore the left half
        else {
            start = mid + 1;
        }
    }

    // Step 6: If element not found
    if (!found) {
        printf("\nElement %d not found in the array.\n", key);
    }

    return 0;
}
