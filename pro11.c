#include <stdio.h>
#include <math.h>
int main() {
    int low, high;
    printf("Enter lower and upper range: ");
    scanf("%d %d", &low, &high);
    printf("Armstrong numbers between %d and %d:\n", low, high);
    for (int num = low; num <= high; num++) {
        int temp = num, digits = 0;
        float sum = 0;
        while (temp != 0) {
            digits++;
            temp /= 10;
        }
        temp = num;
        while (temp != 0) {
            int rem = temp % 10;
            sum += pow(rem, digits);
            temp /= 10;
        }
        if ((int)sum == num)
            printf("%d ", num);
    }
    return 0;
}
