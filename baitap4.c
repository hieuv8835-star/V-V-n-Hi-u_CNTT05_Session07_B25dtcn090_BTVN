#include <stdio.h>

int main() {
    int n, reversed = 0, digit;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    int temp = n;

    while (temp != 0) {
        digit = temp % 10;              
        reversed = reversed * 10 + digit; 
        temp /= 10;                     
    }

    printf("So dao nguoc cua %d la %d\n", n, reversed);

    return 0;
}

