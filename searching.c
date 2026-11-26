#include <stdio.h>

void find_first_last_position(int arr[], int n, int x, int* first, int* last) {
    *first = -1;
    *last = -1;

    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == x) {
            *first = mid;
            high = mid - 1;
        } else if (arr[mid] < x) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    low = 0;
    high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == x) {
            *last = mid;
            low = mid + 1;
        } else if (arr[mid] < x) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (i < n - 1) {
            scanf(",");
        }
    }

    int x;
    scanf("%d", &x);

    int first, last;
    find_first_last_position(arr, n, x, &first, &last);

    printf("%d,%d\n", first, last);

    return 0;
}
