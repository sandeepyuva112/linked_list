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
struct node *insert_head(struct node *head);
struct node *insert_tail(struct node *head);
struct node *insert_any(struct node *head);
struct node *delete_head(struct node *head);
struct node *delete_tail(struct node *head);
struct node *delete_any(struct node *head);
int count_nodes(struct node *head);
int read_int(int *value);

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

int read_int(int *value) {
    int result;
    result = scanf("%d", value);
    if (result != 1) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
        return 0;
    }
    return 1;
}

struct node *create_linked_list(struct node *head) {
    struct node *tail = head;
    int n;
    printf("Enter the number of nodes: ");
    if (!read_int(&n) || n < 0) {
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
        if (!read_int(&newnode->data)) {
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
    printf("1 Create\n");
    printf("2 Display\n");
    printf("3 Insert Head\n");
    printf("4 Insert Tail\n");
    printf("5 Insert Position\n");
    printf("6 Delete Head\n");
    printf("7 Delete Tail\n");
    printf("8 Delete Position\n");
    printf("9 Exit\n");
    printf("Enter your option: ");
    if (!read_int(&option)) {
        return 9;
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

int count_nodes(struct node *head) {
    int count = 0;
    struct node *temp;

    if (head == NULL) {
        return 0;
    }

    count = 1;
    temp = head->next;
    while (temp != head) {
        count++;
        temp = temp->next;
    }
    return count;
}

struct node *insert_head(struct node *head) {
    struct node *newnode;
    struct node *last;

    newnode = get_node();
    printf("Enter data for node: ");
    if (!read_int(&newnode->data)) {
        free(newnode);
        printf("Invalid data.\n");
        return head;
    }

    if (head == NULL) {
        newnode->next = newnode;
        printf("Inserted successfully.\n");
        return newnode;
    }

    last = head;
    while (last->next != head) {
        last = last->next;
    }
    last->next = newnode;
    newnode->next = head;
    head = newnode;
    printf("Inserted successfully.\n");
    return head;
}

struct node *insert_tail(struct node *head) {
    struct node *newnode;
    struct node *last;

    newnode = get_node();
    printf("Enter data for node: ");
    if (!read_int(&newnode->data)) {
        free(newnode);
        printf("Invalid data.\n");
        return head;
    }

    if (head == NULL) {
        newnode->next = newnode;
        printf("Inserted successfully.\n");
        return newnode;
    }

    last = head;
    while (last->next != head) {
        last = last->next;
    }
    last->next = newnode;
    newnode->next = head;
    printf("Inserted successfully.\n");
    return head;
}

struct node *insert_any(struct node *head) {
    struct node *newnode;
    struct node *prev;
    struct node *current;
    int position;
    int node_count;

    printf("Enter the position at which you want to insert a new node: ");
    if (!read_int(&position)) {
        printf("Invalid position.\n");
        return head;
    }
    if (position <= 0) {
        printf("Invalid position.\n");
        return head;
    }

    node_count = count_nodes(head);
    if (position == 1) {
        return insert_head(head);
    }
    if (position == node_count + 1) {
        return insert_tail(head);
    }
    if (position > node_count + 1 || head == NULL) {
        printf("Invalid position.\n");
        return head;
    }

    prev = head;
    for (int i = 1; i < position - 1; i++) {
        prev = prev->next;
    }
    current = prev->next;

    newnode = get_node();
    printf("Enter data for node: ");
    if (!read_int(&newnode->data)) {
        free(newnode);
        printf("Invalid data.\n");
        return head;
    }

    prev->next = newnode;
    newnode->next = current;
    printf("Inserted successfully.\n");
    return head;
}

struct node *delete_head(struct node *head) {
    struct node *last;
    struct node *next;

    if (head == NULL) {
        printf("Linked list empty.\n");
        return NULL;
    }
    if (head->next == head) {
        free(head);
        printf("Deleted successfully.\n");
        return NULL;
    }

    last = head;
    while (last->next != head) {
        last = last->next;
    }
    next = head->next;
    last->next = next;
    free(head);
    head = next;
    printf("Deleted successfully.\n");
    return head;
}

struct node *delete_tail(struct node *head) {
    struct node *prev;
    struct node *current;

    if (head == NULL) {
        printf("Linked list empty.\n");
        return NULL;
    }
    if (head->next == head) {
        free(head);
        printf("Deleted successfully.\n");
        return NULL;
    }

    prev = head;
    current = head->next;
    while (current->next != head) {
        prev = current;
        current = current->next;
    }
    prev->next = head;
    free(current);
    printf("Deleted successfully.\n");
    return head;
}

struct node *delete_any(struct node *head) {
    struct node *prev;
    struct node *current;
    int position;
    int node_count;

    if (head == NULL) {
        printf("Linked list empty.\n");
        return NULL;
    }

    printf("Enter the position at which you want to delete a node: ");
    if (!read_int(&position)) {
        printf("Invalid position.\n");
        return head;
    }
    node_count = count_nodes(head);
    if (position <= 0 || position > node_count) {
        printf("Invalid position.\n");
        return head;
    }
    if (position == 1) {
        return delete_head(head);
    }
    if (position == node_count) {
        return delete_tail(head);
    }

    prev = head;
    for (int i = 1; i < position - 1; i++) {
        prev = prev->next;
    }
    current = prev->next;
    prev->next = current->next;
    free(current);
    printf("Deleted successfully.\n");
    return head;
}

int main(void) {
    struct node *head = NULL;
    int option;
    while ((option = show_menu()) != 9) {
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
            default:
                printf("Invalid option.\n");
                break;
        }
    }

    free_linked_list(head);
    return 0;
}
