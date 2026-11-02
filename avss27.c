/*program (27) -> write a program to find the factorial of a given number using a user-defined function 
solution (3) -> using do-while loop*/

#include <stdio.h>

int factorial(int n) {
    int fact = 1, i = 1;
    do {
        fact *= i;
        i++;
    } while (i <= n);
    return fact;
}

int main() {
    int n, result;
    printf("Enter a number: ");
    scanf("%d", &n);
    result = factorial(n);
    printf("Factorial of %d is %d\n", n, result);
    return 0;
}