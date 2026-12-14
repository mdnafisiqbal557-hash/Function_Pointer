#include <stdio.h>
long long fibonacci(int n) {
    long long a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        long long next = a + b;
        a = b;
        b = next;
    }
    return a;
}
int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 0)
        printf("n must be non-negative.\n");
    else
        printf("Fibonacci(%d) = %lld\n", n, fibonacci(n));

    return 0;
}