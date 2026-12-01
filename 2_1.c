#include <stdio.h>
#include <stdlib.h>
#define MAX 5
char cq[MAX];
int front = -1;
int rear = -1;
void insert(char ch)
{
    if ((rear + 1) % MAX == front)
    {
        printf("queue overflow\n");
        return;
    }
    if (front == -1)
    {
        front = 0;
    }
    rear = (rear + 1) % MAX;
    cq[rear] = ch;
    printf("Inserted element %c\n", ch);
}
void delete_element()
{
    if (front == -1)
    {
        printf("Queue Underflow\n");
        return;
    }
    char ch = cq[front];
    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }
    printf("Deleted element %c\n", ch);
}
void display()
{
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }
    int i = front;
    while (1)
    {
        printf("%c ", cq[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}
int main()
{
    int choice;
    char ch;
    while (1)
    {
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            scanf(" %c", &ch);
            insert(ch);
            break;
        case 2:
            delete_element();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        }
    }
}
