#include <stdio.h>
#include <string.h>

int main() {
    char s[20];
    int b1, b2;

    while (scanf("%s %d %d", s, &b1, &b2) != EOF) {
        long long decimal = 0;
        int len = strlen(s);
        for (int i = 0; i < len; i++) {
            int val;
            if (s[i] >= '0' && s[i] <= '9') val = s[i] - '0';
            else val = s[i] - 'A' + 10;
            decimal = decimal * b1 + val;
        }

        char res[50];
        int idx = 0;
        if (decimal == 0) {
            res[idx++] = '0';
        } else {
            while (decimal > 0) {
                int digit = decimal % b2;
                if (digit < 10) res[idx++] = digit + '0';
                else res[idx++] = digit - 10 + 'A';
                decimal /= b2;
            }
        }

        if (idx > 7) {
            printf("  ERROR\n");
        } else {
            for (int i = 0; i < 7 - idx; i++) printf(" ");
            for (int i = idx - 1; i >= 0; i--) printf("%c", res[i]);
            printf("\n");
        }
    }
    return 0;
}