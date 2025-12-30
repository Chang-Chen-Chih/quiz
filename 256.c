#include <stdio.h>

int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        int limit = 1;
        for (int k = 0; k < n / 2; k++) {
            limit *= 10;
        }

        for (int i = 0; i < limit; i++) {
            int num = i * i;
            int a = num / limit; 
            int b = num % limit; 

            if (a + b == i) {
                printf("%0*d\n", n, num);
            }
        }
    }
    return 0;
}