#include <stdio.h>
#define MAX 100

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int main(void) {
    int a[MAX], n;
    printf("Size (0 to 100), then elements: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }
    insertionSort(a, n);
    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    puts("");
    return 0;
}
