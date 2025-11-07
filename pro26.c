#include <stdio.h>
int main() {
    int low, high, sum;
    printf("Enter range: ");
    scanf("%d %d", &low, &high);

    printf("Perfect numbers between %d and %d: ", low, high);
    for (int n = low; n <= high; n++) {
        sum = 0;
        for (int i = 1; i <= n / 2; i++) {
            if (n % i == 0)
                sum += i;
        }
        if (sum == n)
            printf("%d ", n);
    }
    printf("\n");
    return 0;
}
