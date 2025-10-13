#include <stdio.h>

int main() {
    int n;

    // Step 1: Ask the user for the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size 'n'

    // Step 2: Input elements into the array
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 3: Selection sort algorithm
    // Outer loop runs (n - 1) times because after n-1 passes, the array is sorted
    for (int i = 0; i < n - 1; i++) {

        int minIndex = i; // Assume the current index 'i' has the smallest element

        // Step 3a: Find the smallest element in the remaining unsorted array
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j; // Update minIndex if a smaller element is found
            }
        }

        // Step 3b: Swap the found smallest element with the element at index 'i'
        if (minIndex != i) {  // Swap only if a smaller element was found
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        

        // Step 3c: Display array after each pass (for understanding)
        printf("After pass %d: ", i + 1);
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

    return 0;
}
