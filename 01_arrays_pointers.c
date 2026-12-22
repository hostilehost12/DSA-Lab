#include <stdio.h>
#define MAX 100

void traverse(const int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    puts(n ? "" : "Empty");
}

void insert(int *a, int *n, int pos, int value) {
    if (*n == MAX || pos < 1 || pos > *n + 1) {
        puts("Full array or invalid position");
        return;
    }
    for (int i = *n; i >= pos; i--) {
        *(a + i) = *(a + i - 1);
    }
    *(a + pos - 1) = value;
    (*n)++;
}

void deleteAt(int *a, int *n, int pos) {
    if (pos < 1 || pos > *n) {
        puts("Invalid position");
        return;
    }
    for (int i = pos; i < *n; i++) {
        *(a + i - 1) = *(a + i);
    }
    (*n)--;
}

void copy(int *dest, const int *src, int n) {
    for (int i = 0; i < n; i++) {
        *(dest + i) = *(src + i);
    }
}

void concatenate(int *a, int *n, const int *b, int m) {
    copy(a + *n, b, m);
    *n += m;
}

int linearSearch(const int *a, int n, int key) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) == key) return i + 1;
    }
    return -1;
}

int binarySearch(const int *a, int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (*(a + mid) == key) return mid + 1;
        if (*(a + mid) < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int sorted(const int *a, int n) {
    for (int i = 1; i < n; i++) {
        if (*(a + i) < *(a + i - 1)) return 0;
    }
    return 1;
}

int readArray(int *a, int limit) {
    int n;
    printf("Size (0 to %d), then elements: ", limit);
    if (scanf("%d", &n) != 1 || n < 0 || n > limit) return -1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", a + i) != 1) return -1;
    }
    return n;
}

int main(void) {
    int a[MAX], b[MAX], choice, pos, x, m;
    int n = readArray(a, MAX);
    if (n < 0) return 1;
    while (1) {
        puts("1 Traverse  2 Insert  3 Delete  4 Copy  5 Concatenate");
        puts("6 Linear search  7 Binary search  0 Exit");
        if (scanf("%d", &choice) != 1 || choice == 0) break;
        switch (choice) {
            case 1: traverse(a, n); break;
            case 2:
                printf("Position and value: ");
                if (scanf("%d%d", &pos, &x) != 2) return 1;
                insert(a, &n, pos, x);
                break;
            case 3:
                printf("Position: ");
                if (scanf("%d", &pos) != 1) return 1;
                deleteAt(a, &n, pos);
                break;
            case 4:
                copy(b, a, n);
                traverse(b, n);
                break;
            case 5:
                m = readArray(b, MAX - n);
                if (m < 0) return 1;
                concatenate(a, &n, b, m);
                break;
            case 6:
            case 7:
                if (choice == 7 && !sorted(a, n)) {
                    puts("Binary search requires ascending order");
                    break;
                }
                printf("Key: ");
                if (scanf("%d", &x) != 1) return 1;
                pos = choice == 6 ? linearSearch(a, n, x) : binarySearch(a, n, x);
                if (pos == -1) puts("Not found");
                else printf("Position: %d\n", pos);
                break;
            default: puts("Invalid choice");
        }
    }
    return 0;
}
