#include <stdio.h>
int fact(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}
int main() {
    int n, temp, rem, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (n != 0) {
        rem = n % 10;
        sum += fact(rem);
        n /= 10;
    }
    if (sum == temp)
        printf("Strong number");
    else
        printf("Not a strong number");
    return 0;
}
