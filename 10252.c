#include <stdio.h>
#include <string.h>

int main() {
    char a[1005], b[1005];
    while (fgets(a, 1005, stdin) != NULL && fgets(b, 1005, stdin) != NULL) {
        int count1[26] = {0};
        int count2[26] = {0};

        for (int i = 0; a[i] != '\0'; i++) {
            if (a[i] >= 'a' && a[i] <= 'z') {
                count1[a[i] - 'a']++;
            }
        }

        for (int i = 0; b[i] != '\0'; i++) {
            if (b[i] >= 'a' && b[i] <= 'z') {
                count2[b[i] - 'a']++;
            }
        }

        for (int i = 0; i < 26; i++) {
            int min = (count1[i] < count2[i]) ? count1[i] : count2[i];
            for (int j = 0; j < min; j++) {
                printf("%c", i + 'a');
            }
        }
        printf("\n");
    }
    return 0;
}