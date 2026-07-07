#include <stdio.h>

// Function definition to swap two numbers using pointers
void swap(int *num1, int *num2) {
    int temp;
    
    temp = *num1; // Store the value pointed to by num1 in temp
    *num1 = *num2; // Copy the value pointed to by num2 into the memory location of num1
    *num2 = temp;  // Copy the value stored in temp into the memory location of num2
}

int main() {
    int a, b;

    // Input two integers
    printf("Enter value for a: ");
    scanf("%d", &a);
    printf("Enter value for b: ");
    scanf("%d", &b);

    printf("\nBefore swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    // Call the swap function by passing the memory addresses of a and b
    swap(&a, &b);

    printf("\nAfter swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}