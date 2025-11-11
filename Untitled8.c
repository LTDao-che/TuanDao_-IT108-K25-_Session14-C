#include <stdio.h>

int is_perfect(int n) {
    if (n <= 1) {
        return 0;
    }
    int sum_of_divisors = 1;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum_of_divisors += i;
            if (i != n / i) {
                sum_of_divisors += n / i;
            }
        }
    }
    return sum_of_divisors == n;
}

int main() {
    int a, b;

    printf("Nhap so nguyen thu nhat: ");
    if (scanf("%d", &a) != 1) return 1;
    printf("Nhap so nguyen thu hai: ");
    if (scanf("%d", &b) != 1) return 1;

    printf("\nKiem tra so hoan hao:\n");
    printf("%d la SHH: %s\n", a, is_perfect(a) ? "True" : "False");
    printf("%d la SHH: %s\n", b, is_perfect(b) ? "True" : "False");

    return 0;
}
