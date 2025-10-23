#include <stdio.h>

int main() {
    int n;
    int firstTerm = 1, commonDifference = 2;
    int nthTerm;

    
    printf("Enter the value of n: ");
    scanf("%d", &n);

    
    nthTerm = firstTerm + (n - 1) * commonDifference;

    
    printf("The %dth term of the series is: %d\n", n, nthTerm);

    return 0;
}
