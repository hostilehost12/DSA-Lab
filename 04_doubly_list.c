#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

Node *head = NULL, *tail = NULL;
int size = 0;

Node *createNode(int value) {
    Node *node = malloc(sizeof *node);
    if (!node) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    node->data = value;
    node->next = NULL;
    node->prev = NULL;
    return node;
}

void append(int value) {
    Node *node = createNode(value);
    node->prev = tail;
    if (tail) tail->next = node;
    else head = node;
    tail = node;
    size++;
}

void insert(int pos, int value) {
    if (pos < 1 || pos > size + 1) {
        puts("Invalid position");
        return;
    }
    if (pos == size + 1) {
        append(value);
        return;
    }
    Node *node = createNode(value);
    if (pos == 1) {
        node->next = head;
        head->prev = node;
        head = node;
    } else {
        Node *before = head;
        for (int i = 1; i < pos - 1; i++) {
            before = before->next;
        }
        node->next = before->next;
        node->prev = before;
        node->next->prev = node;
        before->next = node;
    }
    size++;
}

void deleteAt(int pos) {
    if (pos < 1 || pos > size) {
        puts("Invalid position");
        return;
    }
    Node *victim = head;
    if (size == 1) {
        head = tail = NULL;
    } else if (pos == 1) {
        head = head->next;
        head->prev = NULL;
    } else {
        Node *before = head;
        for (int i = 1; i < pos - 1; i++) {
            before = before->next;
        }
        victim = before->next;
        before->next = victim->next;
        if (victim == tail) tail = before;
        else victim->next->prev = before;
    }
    size--;
    free(victim);
}

void traverse(void) {
    if (!head) {
        puts("Empty list");
        return;
    }
    Node *temp = head;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp);
    puts("");
    printf("Backward: ");
    for (temp = tail; temp; temp = temp->prev) {
        printf("%d ", temp->data);
    }
    puts("");
}

int main(void) {
    int n, value, pos, choice;
    printf("Number of nodes, then values: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &value) != 1) break;
        append(value);
    }
    while (1) {
        puts("1 Insert  2 Delete  3 Traverse  0 Exit");
        if (scanf("%d", &choice) != 1 || choice == 0) break;
        if (choice == 1) {
            printf("Position and value: ");
            if (scanf("%d%d", &pos, &value) != 2) break;
            insert(pos, value);
        } else if (choice == 2) {
            printf("Position: ");
            if (scanf("%d", &pos) != 1) break;
            deleteAt(pos);
        } else if (choice == 3) {
            traverse();
        } else {
            puts("Invalid choice");
        }
    }
    while (head) {
        deleteAt(1);
    }
    return 0;
}
