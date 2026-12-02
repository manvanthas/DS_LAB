#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Node {
    char usn[20],name[50],branch[20];
    int sem;
    char phno[15];
    struct Node *next;
};
typedef struct Node* NODE;
NODE createNode(){
    NODE newNode=(NODE)malloc(sizeof(struct Node));
    if(newNode==NULL){
        return NULL;
    }
    scanf("%s",newNode->usn);
    scanf("%s",newNode->name);
    scanf("%s",newNode->branch);
    scanf("%s",newNode->phno);
    scanf("%d", &newNode->sem);
    newNode->next=NULL;
    return newNode;
}
NODE insertatfront(NODE head){
    NODE newNode=createNode();
    if(newNode==NULL){
        return head;
    }
    newNode->next=head;
    return newNode;
}

NODE deletefront(NODE head){
    if(head==NULL){
        return NULL;
    }
    NODE temp=head;
    head=head->next;
    free(temp);
    return head;
}

NODE insertatend(NODE head){
    NODE newNode=createNode();
    if(newNode==NULL)return head;
    if(head==NULL){
        return newNode;
    }
    NODE temp=head;
    while(temp->next!=NULL){
        temp =temp->next;
    }
    temp->next=newNode;
    return head;
}
NODE deleteatend(NODE head){
    if(head==NULL){
        return NULL;
    }
    if(head->next==NULL){
        free(head);
        return NULL;
    }
    NODE prev=NULL;
    NODE curr=head;
    while(curr->next!=NULL){
        prev=curr;
        curr=curr->next;
    }
    prev->next=NULL;
    free(curr);
    return head;
}

void display(NODE head){
    int count=0;
    NODE temp =head;
    while(temp!=NULL){
        printf("%s",temp->name);
        if(temp->next!=NULL){
            printf(" ");
        }
        count++;
        temp=temp->next;
    }
    printf("\nNumber of nodes: %d\n",count);
}
int main(){
    NODE head=NULL;
    int choice,n,i;
    while(1){
        if(scanf("%d",&choice)!=1){
            break;
        }
        switch(choice){
            case 1:
                scanf("%d",&n);
                for(i=0;i<n;i++){
                    head=insertatfront(head);

                }
                break;
            case 2:
                display(head);
                break;
            case 3:
                head = insertatfront(head);
                break;
            case 4:
                head = deleteatend(head);
                break;
            case 5:
                head = insertatend(head);
                break;
            case 6:
                head = deleteatfront(head);
                break;
            case 7:
                head = insertatfront(head);
                break;
            default:
                printf("Invalid choice\n");
            }
    }
    return 0;
}