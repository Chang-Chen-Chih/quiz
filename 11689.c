#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int e, f, c;
        scanf("%d %d %d", &e, &f, &c);
        
        int empty = e + f; 
        int drank = 0;   
        
        while (empty >= c) {
            int new_soda = empty / c;
            drank += new_soda;
            
            empty = (empty % c) + new_soda;
        }
        printf("%d\n", drank);
    }
    return 0;
}