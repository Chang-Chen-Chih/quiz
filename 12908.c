#include <stdio.h>
#include <math.h>

int main() {
    long long s;
    while (scanf("%lld", &s) && s != 0) {
        long long n = (long long)sqrt(2 * s);
        
        long long total = n * (n + 1) / 2;

        while (total <= s) {
            n++;
            total = n * (n + 1) / 2;
        }

        printf("%lld %lld\n", total - s, n);
    }
    return 0;
}