#include <stdio.h>

int main() {
    int num1, num2, sum;

    // Ask user for input
    printf("Enter two integers: ");
    
    // Read two integers using scanf
    // %d is the format specifier for integers
    scanf("%d %d", &num1, &num2);

    // Calculate sum using the + operator
    sum = num1 + num2;

    // Display the result
    printf("Sum: %d + %d = %d\n", num1, num2, sum);

    return 0;
}
