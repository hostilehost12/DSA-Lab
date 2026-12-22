#include <stdio.h>
#define MAX 100

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int a[], int n) {
    for (int end = n - 1; end > 0; end--) {
        int changed = 0;
        for (int j = 0; j < end; j++) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
                changed = 1;
            }
        }
        if (!changed) break;
    }
}

int main(void) {
    int a[MAX], n;
    printf("Size (0 to 100), then elements: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }
    bubbleSort(a, n);
    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    puts("");
    return 0;
}
