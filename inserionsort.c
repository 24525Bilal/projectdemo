#include <stdio.h>

int main() {
    int n;

    // Step 1: Ask the user for the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];  // Declare an array of size 'n'

    // Step 2: Take input for the array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);  // Read each element from user
    }

    // Step 3: Insertion sort algorithm
    // We assume that the first element (index 0) is already sorted.
    // Starting from the second element (index 1), we insert each element
    // into its correct position in the sorted part of the array.
    for (int i = 1; i < n; i++) {
        int key = arr[i];  // The element to be inserted into the sorted part
        int j = i - 1;     // Index of the last element in the sorted part

        // Step 3a: Move elements that are greater than 'key' one position ahead
        // This makes space for 'key' to be inserted at the correct place
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];  // Shift element to the right
            j--;                   // Move one step backward
        }

        // Step 3b: Insert 'key' into its correct position
        arr[j + 1] = key;

        // Step 3c: Print array after each pass (for understanding)
        printf("After pass %d: ", i);
        for (int k = 0; k < n; k++) {
            printf("%d ", arr[k]);
        }
        printf("\n");
    }

    // Step 4: Display the sorted array
    printf("\nSorted array (ascending order): ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
