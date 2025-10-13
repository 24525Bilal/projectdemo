#include <stdio.h>

void display(int arr[], int n) {
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int insert(int arr[], int n, int pos, int value) {
    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];   // shift elements right
    arr[pos] = value;
    return n + 1;
}

int delete(int arr[], int n, int pos) {
    for (int i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];   // shift elements left
    return n - 1;
}

int search(int arr[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i; // found
    return -1; // not found
}

int main() {
    int arr[20] = {10, 20, 30, 40, 50};
    int n = 5;

    display(arr, n);

    // Insertion
    n = insert(arr, n, 2, 99);
    printf("After insertion:\n");
    display(arr, n);

    // Deletion
    n = delete(arr, n, 4);
    printf("After deletion:\n");
    display(arr, n);

    // Searching
    int key = 99;
    int index = search(arr, n, key);
    if (index != -1)
        printf("Element %d found at index %d\n", key, index);
    else
        printf("Element %d not found\n", key);

    return 0;
}
