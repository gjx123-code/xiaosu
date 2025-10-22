#include <stdio.h>

int main() {
    int num, tens, ones;
    scanf("%d", &num);
    tens = num / 10;   // 获取十位数字
    ones = num % 10;   // 获取个位数字

    if (num >= 10 && num <= 19) {
        // 处理10到19的特殊情况
        switch (num) {
            case 10: printf("Ten\n"); break;
            case 11: printf("Eleven\n"); break;
            case 12: printf("Twelve\n"); break;
            case 13: printf("Thirteen\n"); break;
            case 14: printf("Fourteen\n"); break;
            case 15: printf("Fifteen\n"); break;
            case 16: printf("Sixteen\n"); break;
            case 17: printf("Seventeen\n"); break;
            case 18: printf("Eighteen\n"); break;
            case 19: printf("Nineteen\n"); break;
        }
    } else {
        // 处理20到99的情况
        // 输出十位对应的单词
        switch (tens) {
            case 2: printf("Twenty"); break;
            case 3: printf("Thirty"); break;
            case 4: printf("Forty"); break;
            case 5: printf("Fifty"); break;
            case 6: printf("Sixty"); break;
            case 7: printf("Seventy"); break;
            case 8: printf("Eighty"); break;
            case 9: printf("Ninety"); break;
        }
        // 如果个位不为0，输出连字符和个位对应的单词
        if (ones != 0) {
            printf("-");
            switch (ones) {
                case 1: printf("one\n"); break;
                case 2: printf("two\n"); break;
                case 3: printf("three\n"); break;
                case 4: printf("four\n"); break;
                case 5: printf("five\n"); break;
                case 6: printf("six\n"); break;
                case 7: printf("seven\n"); break;
                case 8: printf("eight\n"); break;
                case 9: printf("nine\n"); break;
            }
        } else {
            // 个位为0时，直接在十位单词后加换行符
            printf("\n");
        }
    }
    return 0;
}
