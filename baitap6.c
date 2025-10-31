#include <stdio.h>

int main() {
    long long n;
    int x, count = 0;

    printf("Nhap so nguyen n: ");
    scanf("%lld", &n);

    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    
    if (x < 0 || x > 9) {
        printf("Chu so x phai nam trong khoang 0–9.\n");
        return 0;
    }

    long long temp = n;
    if (temp < 0) temp = -temp; 

    
    if (temp == 0 && x == 0) {
        count = 1;
    } else {
        while (temp > 0) {
            int digit = temp % 10;
            if (digit == x)
                count++;
            temp /= 10;
        }
    }

    printf("Chu so %d xuat hien %d lan trong so %lld.\n", x, count, n);

    return 0;
}

