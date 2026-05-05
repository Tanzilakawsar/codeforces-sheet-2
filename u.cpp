
#include <stdio.h>

int main() {
    int n, a, b, sum = 0;
    scanf("%d %d %d", &n, &a, &b);

    for (int i = 1; i <= n; i++) {
        int digit_sum = 0, temp = i;

        // Calculate sum of digits
        while (temp > 0) {
            digit_sum += temp % 10;
            temp /= 10;
        }

        // Check if the digit sum is within the range [a, b]
        if (digit_sum >= a && digit_sum <= b) {
            sum += i;
        }
    }

    printf("%d\n", sum);
    return 0;
}
