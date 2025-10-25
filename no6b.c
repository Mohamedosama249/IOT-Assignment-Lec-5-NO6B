#include <stdio.h>
int fibonacci_recursive(int n) {
    if (n == 1 || n == 2)
        return 1;
    else
        return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
}
int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Fibonacci (Recursive) = %d\n", fibonacci_recursive(n));
    return 0;
}

