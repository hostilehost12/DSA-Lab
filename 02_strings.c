#include <stdio.h>
#define MAX 101

int length(const char s[]) {
    int i = 0;
    while (s[i]) {
        i++;
    }
    return i;
}

void copy(char dest[], const char src[]) {
    int i = 0;
    while (src[i]) {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

void concatenate(char dest[], const char src[]) {
    copy(dest + length(dest), src);
}

int compare(const char a[], const char b[]) {
    int i = 0;
    while (a[i] && a[i] == b[i]) {
        i++;
    }
    return (unsigned char)a[i] - (unsigned char)b[i];
}

void reverse(char s[]) {
    for (int i = 0, j = length(s) - 1; i < j; i++, j--) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int findSubstring(const char s[], const char part[]) {
    int n = length(s), m = length(part);
    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m && s[i + j] == part[j]) {
            j++;
        }
        if (j == m) return i + 1;
    }
    return -1;
}

int readLine(char s[]) {
    if (!fgets(s, MAX + 1, stdin)) return 0;
    int n = length(s);
    if (n && s[n - 1] == '\n') s[n - 1] = '\0';
    else if (n >= MAX) return 0;
    return 1;
}

int main(void) {
    char a[MAX + 1], b[MAX + 1], result[2 * MAX];
    puts("Enter two lines, up to 100 characters each:");
    if (!readLine(a) || !readLine(b)) return 1;
    printf("Length of first: %d\n", length(a));
    copy(result, a);
    printf("Copy: %s\n", result);
    concatenate(result, b);
    printf("Joined: %s\n", result);
    int order = compare(a, b);
    printf("First %s second\n", order == 0 ? "=" : order < 0 ? "<" : ">");
    int pos = findSubstring(a, b);
    if (pos == -1) puts("Substring not found");
    else printf("Substring position: %d\n", pos);
    reverse(a);
    printf("Reversed first: %s\n", a);
    return 0;
}
