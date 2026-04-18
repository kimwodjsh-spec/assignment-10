#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define MAX 100

int list[MAX];
int size = 0;

// insert
void insert(int pos, int value) {
    if (size >= MAX) {
        printf("List is full\n");
        return;
    }
    if (pos < 0 || pos > size) {
        printf("Invalid position\n");
        return;
    }

    for (int i = size; i > pos; i--) {
        list[i] = list[i - 1];
    }
    list[pos] = value;
    size++;
}

// delete
void delete_pos(int pos) {
    if (pos < 0 || pos >= size) {
        printf("Invalid position\n");
        return;
    }

    for (int i = pos; i < size - 1; i++) {
        list[i] = list[i + 1];
    }
    size--;
}

// replace
void replace(int pos, int value) {
    if (pos < 0 || pos >= size) {
        printf("Invalid position\n");
        return;
    }

    list[pos] = value;
}

// print
void print() {
    if (size == 0) {
        printf("List is empty\n");
        return;
    }

    for (int i = 0; i < size; i++) {
        printf("[%d]=%d ", i, list[i]);
    }
    printf("\n");
}

// clear
void clear() {
    size = 0;
}

int main() {
    int menu, pos, value;

    while (1) {
        printf("\n1.Insert 2.Delete 3.Replace 4.Print 5.Clear 0.Exit\n");
        printf("Select: ");
        scanf("%d", &menu);

        switch (menu) {
        case 1:
            printf("Enter position and value: ");
            scanf("%d %d", &pos, &value);
            insert(pos, value);
            break;

        case 2:
            printf("Enter position: ");
            scanf("%d", &pos);
            delete_pos(pos);
            break;

        case 3:
            printf("Enter position and value: ");
            scanf("%d %d", &pos, &value);
            replace(pos, value);
            break;

        case 4:
            print();
            break;

        case 5:
            clear();
            break;

        case 0:
            return 0;

        default:
            printf("Invalid input\n");
        }
    }
}