#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *top = NULL;

int isEmpty(void) {
    return top == NULL;
}

// A linked stack has no fixed capacity. Check allocation on each push.
void push(int value) {
    Node *node = malloc(sizeof *node);
    if (!node) {
        puts("Overflow");
        return;
    }
    node->data = value;
    node->next = top;
    top = node;
}

void pop(void) {
    if (isEmpty()) {
        puts("Underflow");
        return;
    }
    Node *temp = top;
    printf("Removed: %d\n", top->data);
    top = top->next;
    free(temp);
}

void peek(void) {
    if (isEmpty()) puts("Empty");
    else printf("Top: %d\n", top->data);
}

void display(void) {
    for (Node *temp = top; temp; temp = temp->next) {
        printf("%d ", temp->data);
    }
    puts(isEmpty() ? "Empty" : "");
}

int main(void) {
    int choice, value;
    while (1) {
        puts("1 Push  2 Pop  3 Peek  4 Display  5 IsEmpty  0 Exit");
        if (scanf("%d", &choice) != 1 || choice == 0) break;
        switch (choice) {
            case 1:
                printf("Value: ");
                if (scanf("%d", &value) != 1) goto cleanup;
                push(value);
                break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: puts(isEmpty() ? "Yes" : "No"); break;
            default: puts("Invalid choice");
        }
    }
cleanup:
    while (top) {
        Node *temp = top;
        top = top->next;
        free(temp);
    }
    return 0;
}
