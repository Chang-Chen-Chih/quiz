#include <stdio.h>

int main() {
    int n, case_num = 1;
    while (scanf("%d", &n) && n >= 0) {
        int pastes = 0;
        int lines = 1;

        while (lines < n) {
            lines *= 2;
            pastes++;
        }

        printf("Case %d: %d\n", case_num++, pastes);
    }
    return 0;
}