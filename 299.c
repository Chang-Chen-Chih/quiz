#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t); 
    while (t--) {
        int n, arr[55];
        scanf("%d", &n); 
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        int swaps = 0;
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {
                if (arr[j] > arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                    swaps++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n", swaps);
    }
    return 0;
}