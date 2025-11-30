#include <stdio.h>

int sumDigits(int n) {
    if(n == 0) return 0;
    return (n % 10) + sumDigits(n / 10);
}

int digitalRoot(int n) {
    if(n >= 0 && n <= 9) return n;
    return digitalRoot(sumDigits(n));
}

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    printf("Digital root: %d\n", digitalRoot(n));

    return 0;
}
