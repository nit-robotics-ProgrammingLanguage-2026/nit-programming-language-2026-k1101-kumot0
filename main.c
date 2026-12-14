#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int is_prime[MAX_N + 1];
    int i, j;
    int count = 0;

    // 配列の初期化
    for (i = 0; i <= n; i++) {
        is_prime[i] = 1;
    }

    // 0と1は素数ではない
    is_prime[0] = 0;
    if (n >= 1) {
        is_prime[1] = 0;
    }

    // エラトステネスのふるい
    for (i = 2; i * i <= n; i++) {
        if (is_prime[i] == 1) {
            for (j = i * i; j <= n; j += i) {
                is_prime[j] = 0;
            }
        }
    }

    // 素数の個数を数える
    for (i = 2; i <= n; i++) {
        if (is_prime[i] == 1) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
