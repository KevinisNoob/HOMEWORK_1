#include <stdio.h>

int main() {
    int a;

    // 块计
    printf("Enter an integer number");
    scanf_s("%d", &a);

    // 浪琩计案计
    if (a % 2 == 0) {
        printf("%d is an even number.\n", a);
    }
    else {
        printf("%d is an odd number.\n", a);
    }

    return 0;
}