#include <stdio.h>

int main() {
    int n, first = 1, second = 1, next, i;

    printf("Enter the position (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
    } else if (n == 1 || n == 2) {
        printf("Fibonacci number at position %d is 1\n", n);
    } else {
        for (i = 3; i <= n; i++) {
            next = first + second;
            first = second;
            second = next;
        }
        printf("Fibonacci number at position %d is %d\n", n, second);
    }

    return 0;
}
