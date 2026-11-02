/*program (26) -> write a program to find the factorial of a given number using a user-defined function 
solution (2) -> using while loop*/

#include <stdio.h>
int factorial(int n)
 {
    int fact = 1;
    int i = 1;
    while (i <= n) {
        fact *= i;
        i++;
    }
    return fact;
}

int main()
{
    int n, result;
    printf("Enter a number: ");
    scanf("%d", &n);
    result = factorial(n);
    printf("Factorial of %d is %d\n", n, result);
    return 0;
}