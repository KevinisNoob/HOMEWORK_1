#include <stdio.h>

int main() {
    double total_km;       // 一整天的總里程數
    double price_per_liter; // 每公升汽油的價格
    double km_per_liter;    // 平均每公升可行駛的公里數
    double parking_fee;     // 一天的停車費
    double toll_fee;        // 一天的通行費（過路費）
    double total_cost;      // 一天的總花費

    // 輸入各項資料
    printf("請輸入今日開車的總里程數(公里): ");
    scanf_s("%lf", &total_km);

    printf("請輸入每公升汽油的價格:");
    scanf_s("%lf", &price_per_liter);

    printf("請輸入平均每公升可行駛的公里數: ");
    scanf_s("%lf", &km_per_liter);

    printf("請輸入今日停車費:");
    scanf_s("%lf", &parking_fee);

    printf("請輸入今日通行費(過路費):");
    scanf_s("%lf", &toll_fee);

    // 計算油費 + 停車費 + 通行費
    total_cost = (total_km / km_per_liter) * price_per_liter + parking_fee + toll_fee;

    // 顯示結果
    printf("\n\n您今日開車的總花費為: %.2f 元\n", total_cost);

    return 0;
}