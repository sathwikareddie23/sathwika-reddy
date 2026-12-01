
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two integer values: ");
    scanf("%d %d", &a, &b);

    // Arithmetic Operators
    printf("\n--- Arithmetic Operators ---\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if (b != 0)
    {
        printf("Division = %d\n", a / b);
        printf("Modulus = %d\n", a % b);
    }

    // Relational Operators
    printf("\n--- Relational Operators ---\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);

    // Logical Operators
    printf("\n--- Logical Operators ---\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a = %d\n", !a);

    // Increment and Decrement
    printf("\n--- Increment and Decrement ---\n");
    printf("Pre-increment = %d\n", ++a);
    printf("Post-increment = %d\n", a++);
    printf("Pre-decrement = %d\n", --b);
    printf("Post-decrement = %d\n", b--);

    // Bitwise Operators
    printf("\n--- Bitwise Operators ---\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    // Assignment Operators
    printf("\n--- Assignment Operators ---\n");
    printf("a += b = %d\n", a += b);
    printf("a -= b = %d\n", a -= b);
    printf("a *= b = %d\n", a *= b);

    // Conditional Operator
    printf("\n--- Conditional Operator ---\n");
    printf("Largest number = %d\n", (a > b) ? a : b);

    return 0;
}

