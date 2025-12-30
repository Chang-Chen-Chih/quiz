#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int n;

    while (scanf("%d", &n) && n != 0) {
        int ans = 0;
        int num;

        while (scanf("%d", &num) && num != 0) {
            int diff = abs(num - n);
            ans = gcd(ans, diff);
        }
        printf("%d\n", ans);
    }
    return 0;
}