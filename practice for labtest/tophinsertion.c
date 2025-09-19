#include <stdio.h>

void insertionSortDescending(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] < key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int arr[3];

    printf("Enter three integers: ");
    scanf("%d %d %d", &arr[0], &arr[1], &arr[2]);

    int n = sizeof(arr) / sizeof(arr[0]);

    insertionSortDescending(arr, n);

    printf("Sorted values in descending order: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}