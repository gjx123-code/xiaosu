#include <stdio.h>
int main()
 {
    long N, M;
    scanf("%ld%ld", &N, &M);
    long num = N / M;
    long left = N / (num + 1) + 1;
    long right = N / num;
    long count = right - left + 1;
    printf("%ld\n", count);
    return 0;
}
