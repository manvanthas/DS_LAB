#include <stdio.h>
#include <stdlib.h>

struct Node {
    char usn[15];
    char name[30];
    char branch[20];
    int  sem;
    char phone[15];
    struct Node *next;
};

/* Create one node and read the student data into it */
struct Node* createNode() {
    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    printf("Enter USN: ");     scanf("%14s", n->usn);
    printf("Enter Name: ");    scanf(" %29[^\n]", n->name);
    printf("Enter Branch: ");  scanf(" %19[^\n]", n->branch);
    printf("Enter Sem: ");     scanf("%d", &n->sem);
    printf("Enter Ph.No: ");   scanf("%14s", n->phone);
    n->next = NULL;
    return n;
}

void printNode(struct Node *p) {
    printf("%-12s %-20s %-12s %-4d %-12s\n",
           p->usn, p->name, p->branch, p->sem, p->phone);
}

/* Insert at front */
struct Node* insertAtFront(struct Node *head) {
    struct Node *n = createNode();
    n->next = head;               /* link new node to old list first */
    return n;                     /* new node is the new head */
}

/* Insert at end */
struct Node* insertAtEnd(struct Node *head) {
    struct Node *n = createNode();
    if (head == NULL)
        return n;                 /* empty list */
    struct Node *temp = head;
    while (temp->next != NULL)    /* stop ON the last node */
        temp = temp->next;
    temp->next = n;
    return head;
}

/* Delete at front */
struct Node* deleteAtFront(struct Node *head) {
    if (head == NULL) {
        printf("List is empty, nothing to delete\n");
        return NULL;
    }
    struct Node *temp = head;     /* remember the first node */
    head = head->next;            /* move head forward */
    printf("Deleted student:\n");
    printNode(temp);
    free(temp);                   /* release the old first node */
    return head;
}

/* Delete at end */
struct Node* deleteAtEnd(struct Node *head) {
    if (head == NULL) {
        printf("List is empty, nothing to delete\n");
        return NULL;
    }
    if (head->next == NULL) {     /* only one node */
        printf("Deleted student:\n");
        printNode(head);
        free(head);
        return NULL;
    }
    struct Node *temp = head;
    while (temp->next->next != NULL)   /* stop on second-last node */
        temp = temp->next;
    printf("Deleted student:\n");
    printNode(temp->next);
    free(temp->next);             /* release the last node */
    temp->next = NULL;            /* second-last is the new end */
    return head;
}

/* Display the list and count the nodes */
void display(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        printf("Number of nodes = 0\n");
        return;
    }
    int count = 0;
    printf("%-12s %-20s %-12s %-4s %-12s\n",
           "USN", "Name", "Branch", "Sem", "Ph.No");
    while (head != NULL) {
        printNode(head);
        count++;
        head = head->next;
        
    }
    printf("Number of nodes = %d\n", count);
}

void freeList(struct Node *head) {
    while (head != NULL) {
        struct Node *t = head;
        head = head->next;
        free(t);
    }
}

int main() {
    struct Node *head = NULL;
    int choice, sub, n, i;

    while (1) {
        printf("\n----- STUDENT SLL MENU -----\n");
        printf("1. Create SLL (front insertion)\n");
        printf("2. Display SLL and count nodes\n");
        printf("3. Insert / Delete at End\n");
        printf("4. Insert / Delete at Front (stack demo)\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("How many students? ");
            scanf("%d", &n);
            for (i = 0; i < n; i++) {
                printf("\nStudent %d\n", i + 1);
                head = insertAtFront(head);
            }
            break;

        case 2:
            display(head);
            break;

        case 3:
            printf("1. Insert at End\n2. Delete at End\nEnter: ");
            scanf("%d", &sub);
            if (sub == 1)
                head = insertAtEnd(head);
            else if (sub == 2)
                head = deleteAtEnd(head);
            else
                printf("Invalid option\n");
            break;

        case 4:
            printf("1. Push (Insert at Front)\n2. Pop (Delete at Front)\nEnter: ");
            scanf("%d", &sub);
            if (sub == 1)
                head = insertAtFront(head);
            else if (sub == 2)
                head = deleteAtFront(head);
            else
                printf("Invalid option\n");
            break;

        case 5:
            freeList(head);
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid choice\n");
        }
    }
}