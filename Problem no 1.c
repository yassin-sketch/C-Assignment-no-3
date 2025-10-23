#include <stdio.h>

int total(int array[], int num_elements) {
    int sum = 0;
    for (int i = 0; i < num_elements; i++) {
        sum += array[i];
    }
    return sum;
}

int main() {
    int n;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int result = total(arr, n);
    printf("Total sum of array elements: %d\n", result);
    
    return 0;
}