#include <stdio.h>
#include <math.h>  

int main() {
    int n;
    int firstTerm = 1, commonRatio = 3;
    long long nthTerm;  

   
    printf("Enter the value of n: ");
    scanf("%d", &n);

    
    nthTerm = firstTerm * pow(commonRatio, n - 1);

  
    printf("The %dth term of the geometric series is: %lld\n", n, nthTerm);

    return 0;
}
