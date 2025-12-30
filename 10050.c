#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, p;
        scanf("%d %d", &n, &p);

        int days[3651] = {0}; 
        
        for (int i = 0; i < p; i++) {
            int h;
            scanf("%d", &h);
            for (int j = h; j <= n; j += h) {
                days[j] = 1;
            }
        }

        int count = 0;
        for (int i = 1; i <= n; i++) {
            if (days[i] == 1 && i % 7 != 6 && i % 7 != 0) {
                count++;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}