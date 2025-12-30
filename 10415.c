#include <stdio.h>
#include <string.h>
#include <ctype.h>

int map[128][11]; 

int main() {

    char *notes = "cdefgabCDEFGAB";
    char *codes[] = {
        "0111001111", // c
        "0111001110", // d
        "0111001100", // e
        "0111001000", // f
        "0111000000", // g
        "0110000000", // a
        "0100000000", // b
        "0010000000", // C
        "1111001110", // D
        "1111001100", // E
        "1111001000", // F
        "1111000000", // G
        "1110000000", // A
        "1100000000"  // B
    };

    for (int i = 0; i < 14; i++) {
        int char_code = notes[i];
        for (int j = 0; j < 10; j++) {

            if (codes[i][j] == '1') {
                map[char_code][j + 1] = 1;
            }
        }
    }

    int t;
    scanf("%d", &t);
    getchar(); 

    while (t--) {
        char s[205];
        fgets(s, 205, stdin);

        int count[11] = {0};  
        int last[11] = {0};   

        for (int i = 0; s[i] != '\0'; i++) {

            if (!isalpha(s[i])) continue;

            for (int j = 1; j <= 10; j++) {
                int current = map[s[i]][j];

                if (current == 1 && last[j] == 0) {
                    count[j]++;
                }
                last[j] = current;
            }
        }

        for (int i = 1; i <= 10; i++) {
            printf("%d%s", count[i], (i == 10) ? "" : " ");
        }
        printf("\n");
    }
    return 0;
}