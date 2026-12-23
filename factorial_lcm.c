#include <stdio.h>

unsigned long long factorial(int n) {
    if (n <= 1) {
        return 1ULL; // Base case: 0! = 1, 1! = 1
    }
    return (unsigned long long)n * factorial(n - 1);
}

int main() {
    int n;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input! Please enter a non-negative integer.\n");
        return 1;
    }

    printf("Factorial of %d = %llu\n", n, factorial(n));
    return 0;
}
