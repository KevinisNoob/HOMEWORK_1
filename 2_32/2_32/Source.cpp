#include <stdio.h>

int main() {
    double weight, height, bmi; 

    // 使用者輸入體重 (公斤) 和身高 (公尺)
    printf("Enter your weight in kilograms: ");
    scanf_s("%lf", &weight);
    printf("Enter your height in meters: ");
    scanf_s("%lf", &height);

    // 計算 BMI
    bmi = weight / (height * height);

    // 顯示標準
    printf("\nYour BMI is: %.1f\n", bmi);
    printf("\nBMI VALUES\n");
    printf("Underweight: less than 18.5\n");
    printf("Normal:      between 18.5 and 24.9\n");
    printf("Overweight:  between 25 and 29.9\n");
    printf("Obese:       30 or greater\n");

    // 判斷結果
    if (bmi < 18.5)
        printf("\nYou are underweight.\n");
    else if (bmi < 25)
        printf("\nYou are normal weight.\n");
    else if (bmi < 30)
        printf("\nYou are overweight.\n");
    else
        printf("\nYou are obese.\n");

    return 0; 
}
