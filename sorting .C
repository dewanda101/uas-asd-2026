#include <stdio.h>

void sort_with_bubble(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            int a = arr[j];
            int b = arr[j + 1];

            if (a % 2 != 0 && b % 2 == 0) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
            else if (a % 2 == 0 && b % 2 == 0) {
                if (a > b) {
                    temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
            else if (a % 2 != 0 && b % 2 != 0) {
                if (a < b) {
                    temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }
}

int main() {
    int n = 7;
    int arr[] = {3, 8, 5, 12, 7, 4, 10};

    sort_with_bubble(arr, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
