#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    int days_in_month[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    
    char *week[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

    while (t--) {
        int m, d;
        scanf("%d %d", &m, &d);

        int total_days = d;

        for (int i = 1; i < m; i++) {
            total_days += days_in_month[i];
        }
        int day_index = (5 + total_days) % 7;

        printf("%s\n", week[day_index]);
    }
    return 0;
}