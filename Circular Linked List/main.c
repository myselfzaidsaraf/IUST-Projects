#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void create(int n) {
    struct node *newnode, *temp;
    int i;
    for (i = 0; i < n; i++) {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        if (head == NULL) {
            head = temp = newnode;
            newnode->next = head;
        } else {
            temp->next = newnode;
            newnode->next = head;
            temp = newnode;
        }
    }
}

void insert(int data, int pos) {
    struct node *newnode, *temp;
    int i = 1;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = data;

    if (pos == 1) {
        temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    } else {
        temp = head;
        while (i < pos - 1 && temp->next != head) {
            temp = temp->next;
            i++;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void delete_node(int pos) {
    struct node *temp = head, *prev, *last;
    int i = 1;

    if (pos == 1) {
        if (head->next == head) {
            head = NULL;
            free(temp);
        } else {
            last = head;
            while (last->next != head) {
                last = last->next;
            }
            head = head->next;
            last->next = head;
            free(temp);
        }
    } else {
        while (i < pos && temp->next != head) {
            prev = temp;
            temp = temp->next;
            i++;
        }
        prev->next = temp->next;
        free(temp);
    }
}

void traverse() {
    struct node *temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(head)\n");
}

int main() {
    int n, data, pos;

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    create(n);
    printf("List: ");
    traverse();

    printf("\nEnter data and position to insert: ");
    scanf("%d %d", &data, &pos);
    insert(data, pos);
    printf("After insertion: ");
    traverse();

    printf("\nEnter position to delete: ");
    scanf("%d", &pos);
    delete_node(pos);
    printf("After deletion: ");
    traverse();

    return 0;
}
