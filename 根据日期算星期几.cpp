#include <stdio.h>

int main() {
    int year, month, day, h;  // y:年, m:月, d:日, h:星期数(0-6)
    scanf("%4d %2d %2d", &year, &month, &day);  // 输入年月日

    // 蔡勒公式适配：1-2月视为上一年的13-14月
    if (month < 3) {
        year--;
        month += 12;
    }

    // 蔡勒公式计算（适用于公历）
    h = (day + 2*month + 3*(month+1)/5 + year + year/4 - year/100 +year/400 + 1) % 7;

    printf("%d\n", h);  // 输出0-6（对应周日到周六）
    return 0;
}
