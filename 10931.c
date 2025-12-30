#include <stdio.h>

int main() {
    int n;
    while (scanf("%d", &n) && n != 0) {
        int binary[35];
        int index = 0;
        int count = 0;  
        while (n > 0) {
            int bit = n % 2;
            binary[index++] = bit;
            if (bit == 1) count++;
            n /= 2;
        }

        printf("The parity of ");
        for (int i = index - 1; i >= 0; i--) {
            printf("%d", binary[i]);
        }
        printf(" is %d (mod 2).\n", count);
    }
    return 0;
}