#include <stdio.h>

int main() {

    int i;

    // 輸出標題
    printf("number\tsquare\tcube\n");

    // 使用 for 迴圈從 0 到 10
    for (i = 0; i <= 10; i++) {
        // 輸出數字、平方、立方
        printf("%d\t%d\t%d\n", i, i * i, i * i * i);
    }

    return 0; 
}