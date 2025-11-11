#include <stdio.h>

long long factorial(int n) {
    if (n < 0) {
        return -1; 
    }
    if (n == 0 || n == 1) {
        return 1;
    }
    
    long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int num = 7;
    long long result;

    if (num < 0) {
    	printf("Khong the tinh giai thua cho so am.\n");
    	return -1;
    }

    result = factorial(num);
    
    printf("Giai thua cua %d la: %lld\n", num, result);

    return 0;
}
