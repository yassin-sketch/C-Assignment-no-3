#include <stdio.h>

void swapArrays(int arr1[], int arr2[], int length) {
    int temp;
    for (int i = 0; i < length; i++) {
        temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }
}

int main() {
    int n;

    printf("Enter the number of elements in each array: ");
    scanf("%d", &n);

    int arr1[n], arr2[n];

    printf("\nEnter elements of first array:\n");
    for (int i = 0; i < n; i++) {
        printf("arr1[%d] = ", i);
        scanf("%d", &arr1[i]);
    }

    printf("\nEnter elements of second array:\n");
    for (int i = 0; i < n; i++) {
        printf("arr2[%d] = ", i);
        scanf("%d", &arr2[i]);
    }

    printf("\nBefore swapping:\n");
    printf("Array 1: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr1[i]);
    printf("\nArray 2: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr2[i]);

   
    swapArrays(arr1, arr2, n);

    printf("\n\nAfter swapping:\n");
    printf("Array 1: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr1[i]);
    printf("\nArray 2: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr2[i]);
    printf("\n");

    return 0;
}
