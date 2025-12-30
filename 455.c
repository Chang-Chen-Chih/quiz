#include <stdio.h>
#include <string.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        char s[100];
        scanf("%s", s);
        int len = strlen(s);

        for (int k = 1; k <= len; k++) {
            if (len % k == 0) { 
                int is_period = 1;
                for (int i = k; i < len; i++) {
                    if (s[i] != s[i % k]) {
                        is_period = 0;
                        break;
                    }
                }
                if (is_period) {
                    printf("%d\n", k);
                    break; 
                }
            }
        }

        if (t > 0) printf("\n");
    }
    return 0;
}