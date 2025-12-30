#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        
        int min = 100; 
        int max = 0;   
        int pos;

        for (int i = 0; i < n; i++) {
            scanf("%d", &pos);
            if (pos < min) min = pos;
            if (pos > max) max = pos;
        }

        printf("%d\n", (max - min) * 2);
    }
    return 0;
}