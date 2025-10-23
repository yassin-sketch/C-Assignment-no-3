#include <stdio.h>


int findLastOccurrence(int arr[], int size, int target) {
    for (int i = size - 1; i >= 0; i--) {  
        if (arr[i] == target) {
            return i;  
        }
    }
    return -1;  
}

int main() {
    int size, target;

    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);

    int arr[size];  

    
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    
    printf("Enter the number to find: ");
    scanf("%d", &target);

    
    int index = findLastOccurrence(arr, size, target);

    
    if (index != -1)
        printf("Last occurrence of %d is at index %d.\n", target, index);
    else
        printf("%d not found in the array.\n", target);

    return 0;
}
