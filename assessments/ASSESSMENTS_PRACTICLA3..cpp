//3.Functions & PointersWrite a program to:? Swap two numbers using a user-defined function? Implement swapping using pointers

#include <stdio.h>
{
// User-defined function to swap numbers using pointers
void swap(int *a, int *b) 
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main() 
{
    int num1, num2;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    printf("\nBefore swapping:\n");
    printf("num1 = %d, num2 = %d\n", num1, num2);
    // Function call with addresses
    swap(&num1, &num2);
    printf("\nAfter swapping:\n");
    printf("num1 = %d, num2 = %d\n", num1, num2);
}

}
