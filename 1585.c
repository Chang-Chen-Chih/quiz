#include <stdio.h>
#include <string.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        char s[85];
        scanf("%s", s);
        
        int total_score = 0;
        int current_streak = 0; 

        for (int i = 0; i < strlen(s); i++) {
            if (s[i] == 'O') {
                current_streak++;       
                total_score += current_streak; 
            } else {
                current_streak = 0;      
            }
        }
        printf("%d\n", total_score);
    }
    return 0;
}