#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, num_digits = 0;
    int sum = 0, digit;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    temp = n;

    
    while (temp > 0) {
        num_digits++;
        temp /= 10;
    }

    temp = n;

    
    while (temp > 0) {
        digit = temp % 10;
        sum += pow(digit, num_digits);
        temp /= 10;
    }


    if (sum == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);

    return 0;
}

