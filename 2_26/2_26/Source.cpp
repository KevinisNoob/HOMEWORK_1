#include <stdio.h>

int main() {
    int a, b;

    // 輸入兩個整數
    printf("Enter two integers: ");
    scanf_s("%d %d", &a, &b);

    // 檢查是否整除
    if (a % b == 0) {
        // 若餘數為 0，表示 a 是 b 2 的倍數
        printf("%d is a multiple of %d\n", a, b);
    }
    else {
        // 否則就不是倍數
        printf("%d is not a multiple of %d\n", a, b);
    }

    return 0;
}