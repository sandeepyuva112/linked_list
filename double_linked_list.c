#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *prev;
    struct node *next;
};
struct node *get_node(void);
struct node *create_linked_list(struct node *head);
void printing_linked_list(struct node *head);
struct node *insert_head(struct node *head);
struct node *insert_tail(struct node *head);
struct node *insert_any(struct node *head);
struct node *delete_head(struct node *head);
struct node *delete_tail(struct node *head);
struct node *delete_any(struct node *head);
struct node *delete_any_element(struct node *head);
int show_menu(void);
void free_list(struct node *head);
struct node *get_node(void) {
    struct node *temp = malloc(sizeof(struct node));
    if (temp == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    temp->data = 0;
    temp->prev = NULL;
    temp->next = NULL;
    return temp;
}
int show_menu(void) {
    int option;
    printf("[1] Create linked list\n");
    printf("[2] Print linked list\n");
    printf("[3] Insert at head\n");
    printf("[4] Insert at tail\n");
    printf("[5] Insert at any position\n");
    printf("[6] Delete the head\n");
    printf("[7] Delete the tail\n");
    printf("[8] Delete at any position\n");
    printf("[9] Delete any element\n");
    printf("[10] Exit\n");
    printf("\nEnter option: ");
    scanf("%d", &option);
    return option;
}
struct node *create_linked_list(struct node *head) {
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Number of nodes must be positive.\n");
        return head;
    }
    struct node *tail = head;
    if (tail != NULL) {
        while (tail->next != NULL) {
            tail = tail->next;
        }
    }
    for (int i = 0; i < n; i++) {
        struct node *newnode = get_node();
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &newnode->data);
        if (head == NULL) {
            head = newnode;
            tail = newnode;
        } else {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
    }
    return head;
}

void printing_linked_list(struct node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d\t", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

struct node *insert_head(struct node *head) {
    struct node *newnode = get_node();
    printf("Enter data for node: ");
    scanf("%d", &newnode->data);
    if (head != NULL) {
        head->prev = newnode;
    }
    newnode->next = head;
    return newnode;
}

struct node *insert_tail(struct node *head) {
    struct node *newnode = get_node();
    printf("Enter data for node: ");
    scanf("%d", &newnode->data);
    if (head == NULL) {
        return newnode;
    }
    struct node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->prev = temp;
    return head;
}

struct node *insert_any(struct node *head) {
    int position;
    printf("Enter the position at which you want to insert a new node: ");
    scanf("%d", &position);
    if (position <= 0) {
        printf("Position must be 1 or greater.\n");
        return head;
    }
    if (position == 1) {
        return insert_head(head);
    }
    if (head == NULL) {
        printf("List is empty.\n");
        return head;
    }
    struct node *temp = head;
    for (int i = 1; temp != NULL && i < position - 1; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Invalid position.\n");
        return head;
    }
    struct node *newnode = get_node();
    printf("Enter data for node: ");
    scanf("%d", &newnode->data);
    newnode->next = temp->next;
    newnode->prev = temp;
    if (temp->next != NULL) {
        temp->next->prev = newnode;
    }
    temp->next = newnode;
    return head;
}

struct node *delete_head(struct node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return NULL;
    }
    struct node *next = head->next;
    free(head);
    if (next != NULL) {
        next->prev = NULL;
    }
    return next;
}

struct node *delete_tail(struct node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return NULL;
    }
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    struct node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
    return head;
}

struct node *delete_any(struct node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return NULL;
    }
    int position;
    printf("Enter the position at which you want to delete a node: ");
    scanf("%d", &position);
    if (position <= 0) {
        printf("Position must be 1 or greater.\n");
        return head;
    }
    if (position == 1) {
        return delete_head(head);
    }
    struct node *temp = head;
    for (int i = 1; temp != NULL && i < position; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Invalid position.\n");
        return head;
    }
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    }
    free(temp);
    return head;
}

struct node *delete_any_element(struct node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return NULL;
    }
    int data;
    printf("Enter the element you want to delete: ");
    scanf("%d", &data);
    struct node *temp = head;
    while (temp != NULL && temp->data != data) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Element not found.\n");
        return head;
    }
    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        head = temp->next;
    }
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    free(temp);
    return head;
}

void free_list(struct node *head) {
    while (head != NULL) {
        struct node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void) {
    struct node *head = NULL;
    int option;
    while ((option = show_menu()) != 10) {
        switch (option) {
            case 1:
                head = create_linked_list(head);
                break;
            case 2:
                printing_linked_list(head);
                break;
            case 3:
                head = insert_head(head);
                break;
            case 4:
                head = insert_tail(head);
                break;
            case 5:
                head = insert_any(head);
                break;
            case 6:
                head = delete_head(head);
                break;
            case 7:
                head = delete_tail(head);
                break;
            case 8:
                head = delete_any(head);
                break;
            case 9:
                head = delete_any_element(head);
                break;
            default:
                printf("Invalid option. Please choose 1-10.\n");
                break;
        }
        printf("\n");
    }
    free_list(head);
    return 0;
}
