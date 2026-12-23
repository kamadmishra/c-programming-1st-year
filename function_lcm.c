#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

int lcm(int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    return (a / gcd(a, b)) * b;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    if (x < 0) x = -x;
    if (y < 0) y = -y;

    printf("GCD = %d\n", gcd(x, y));
    printf("LCM = %d\n", lcm(x, y));

    return 0;
}
