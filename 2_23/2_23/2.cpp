#include <stdio.h>

int main() {
    int a, b, c;
    int largest, smallest;

    // 块俱计计
    printf("Enter three integer numbers ");
    scanf_s("%d %d %d", &a, &b, &c);

    // т程
    if (a >= b && a >= c) {
        largest = a;
    }
    else if (b >= a && b >= c) {
        largest = b;
    }
    else {
        largest = c;
    }

    // т程
    if (a <= b && a <= c) {
        smallest = a;
    }
    else if (b <= a && b <= c) {
        smallest = b;
    }
    else {
        smallest = c;
    }

    // 挡狦块
    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n", smallest);

    return 0;
}