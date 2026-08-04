#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *get_node(void);
struct node *create_linked_list(struct node *head);
int show_menu(void);
void printing_linked_list(const struct node *head);
void free_linked_list(struct node *head);

struct node *get_node(void) {
    struct node *temp = malloc(sizeof *temp);
    if (temp == NULL) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    temp->data = 0;
    temp->next = NULL;
    return temp;
}

struct node *create_linked_list(struct node *head) {
    struct node *tail = head;
    int n;

    printf("Enter the number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Please enter a non-negative number.\n");
        return head;
    }

    if (tail != NULL) {
        while (tail->next != head) {
            tail = tail->next;
        }
    }

    for (int i = 0; i < n; i++) {
        struct node *newnode = get_node();
        printf("Enter data for node %d: ", i + 1);
        if (scanf("%d", &newnode->data) != 1) {
            free(newnode);
            printf("Invalid data.\n");
            break;
        }

        if (head == NULL) {
            head = newnode;
            newnode->next = head;
        } else {
            tail->next = newnode;
            newnode->next = head;
        }
        tail = newnode;
    }
    return head;
}

int show_menu(void) {
    int option;
    printf("1. Create linked list\n");
    printf("2. Print linked list\n");
    printf("3. Exit\n");
    printf("Enter your option: ");
    if (scanf("%d", &option) != 1) {
        return 3;
    }
    return option;
}

void printing_linked_list(const struct node *head) {
    const struct node *temp = head;
    if (head == NULL) {
        printf("Linked list is empty\n");
        return;
    }

    do {
        printf("%d\t", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

void free_linked_list(struct node *head) {
    struct node *temp;
    struct node *next;

    if (head == NULL) {
        return;
    }

    temp = head->next;
    while (temp != head) {
        next = temp->next;
        free(temp);
        temp = next;
    }
    free(head);
}

int main(void) {
    struct node *head = NULL;
    int option;

    while ((option = show_menu()) != 3) {
        if (option == 1) {
            head = create_linked_list(head);
        } else if (option == 2) {
            printing_linked_list(head);
        } else {
            printf("Invalid option.\n");
        }
    }

    free_linked_list(head);
    return 0;
}