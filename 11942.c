#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    printf("Lumberjacks:\n");

    while (n--) {
        int arr[10];
        for (int i = 0; i < 10; i++) {
            scanf("%d", &arr[i]);
        }

        int asc = 1;
        for (int i = 0; i < 9; i++) {
            if (arr[i] > arr[i+1]) { 
                asc = 0;
                break;
            }
        }

        int desc = 1;
        for (int i = 0; i < 9; i++) {
            if (arr[i] < arr[i+1]) { 
                desc = 0;
                break;
            }
        }

        if (asc || desc) {
            printf("Ordered\n");
        } else {
            printf("Unordered\n");
        }
    }
    return 0;
}