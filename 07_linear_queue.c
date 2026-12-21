#include <stdio.h>
#define MAX 5

int queue[MAX], rear = -1;

// The front stays at index 0. Pop shifts the remaining values left.
int isEmpty(void) {
    return rear == -1;
}

int isFull(void) {
    return rear == MAX - 1;
}

void push(int value) {
    if (isFull()) puts("Overflow");
    else queue[++rear] = value;
}

void pop(void) {
    if (isEmpty()) {
        puts("Underflow");
        return;
    }
    printf("Removed: %d\n", queue[0]);
    for (int i = 0; i < rear; i++) {
        queue[i] = queue[i + 1];
    }
    rear--;
}

void peek(void) {
    if (isEmpty()) puts("Empty");
    else printf("Front: %d\n", queue[0]);
}

void display(void) {
    for (int i = 0; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    puts(isEmpty() ? "Empty" : "");
}

int main(void) {
    int choice, value;
    while (1) {
        puts("1 Push  2 Pop  3 Peek  4 Display  5 IsEmpty  6 IsFull  0 Exit");
        if (scanf("%d", &choice) != 1 || choice == 0) break;
        switch (choice) {
            case 1:
                printf("Value: ");
                if (scanf("%d", &value) != 1) return 1;
                push(value);
                break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: puts(isEmpty() ? "Yes" : "No"); break;
            case 6: puts(isFull() ? "Yes" : "No"); break;
            default: puts("Invalid choice");
        }
    }
    return 0;
}
