#include <stdio.h>

int big_num[3000] = {0};
int ans[1005]; 
int main() {

    big_num[0] = 1;
    int len = 1;    

    for (int i = 1; i <= 1000; i++) {
        int carry = 0; 

        for (int j = 0; j < len; j++) {
            int temp = big_num[j] * i + carry;
            big_num[j] = temp % 10; 
            carry = temp / 10;      
        }

        while (carry > 0) {
            big_num[len] = carry % 10;
            carry /= 10;
            len++;
        }
        int sum = 0;
        for (int j = 0; j < len; j++) {
            sum += big_num[j];
        }
        ans[i] = sum;
    }

    int n;
    while (scanf("%d", &n) != EOF) {
        printf("%d\n", ans[n]);
    }

    return 0;
}