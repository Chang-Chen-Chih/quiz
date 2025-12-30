#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long s, d;
        scanf("%lld %lld", &s, &d);

        if (s < d || (s + d) % 2 != 0) {
            printf("impossible\n");
        } else {
            long long a = (s + d) / 2;
            long long b = (s - d) / 2;
            printf("%lld %lld\n", a, b);
        }
    }
    return 0;
}