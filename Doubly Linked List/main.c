#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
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
        newnode->prev = NULL;
        newnode->next = NULL;
        if (head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            newnode->prev = temp;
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
        newnode->prev = NULL;
        newnode->next = head;
        if (head != NULL) {
            head->prev = newnode;
        }
        head = newnode;
    } else {
        temp = head;
        while (i < pos - 1 && temp != NULL) {
            temp = temp->next;
            i++;
        }
        newnode->next = temp->next;
        newnode->prev = temp;
        if (temp->next != NULL) {
            temp->next->prev = newnode;
        }
        temp->next = newnode;
    }
}

void delete_node(int pos) {
    struct node *temp = head;
    int i = 1;

    if (pos == 1) {
        head = head->next;
        if (head != NULL) {
            head->prev = NULL;
        }
        free(temp);
    } else {
        while (i < pos && temp != NULL) {
            temp = temp->next;
            i++;
        }
        temp->prev->next = temp->next;
        if (temp->next != NULL) {
            temp->next->prev = temp->prev;
        }
        free(temp);
    }
}

void traverse() {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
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
