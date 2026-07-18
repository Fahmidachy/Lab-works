#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int n, i, newSize;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nArray elements are:\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n\nEnter the new size of the array: ");
    scanf("%d", &newSize);

    arr = (int *)realloc(arr, newSize * sizeof(int));
    if (arr == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;
    }

    if (newSize > n) {
        printf("Enter %d new elements:\n", newSize - n);
        for (i = n; i < newSize; i++)
            scanf("%d", &arr[i]);
    }

    printf("\nUpdated array:\n");
    for (i = 0; i < newSize; i++)
        printf("%d ", arr[i]);

    free(arr);
    return 0;
}
