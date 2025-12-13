#include <stdio.h>
#include <malloc.h>

typedef struct Node {
    int data;
    struct Node* next;
}Node;

void InsertAtEnd(Node* head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void CreateList(Node** head) {
    *head = (Node*)malloc(sizeof(Node));
    (*head)->next = NULL;
    (*head)->data = 0;
}

int SearchFromTail(Node* head, int k) {
    Node *fptr = head->next; 
    Node *sptr = head->next;
    int i = 0;

    for (i = 0; i < k; i++) {
        if (fptr == NULL) return 0;  
        fptr = fptr->next;
    }

    if (fptr == NULL) {
        printf("%d\n", sptr->data);
        return 1;
    }

    while (fptr != NULL) {
        fptr = fptr->next;
        sptr = sptr->next;
    }

    printf("%d\n", sptr->data);  
    return 1;
}

int main(){
    Node* head;
    CreateList(&head);
    for(int i=0;i<5;i++){
    InsertAtEnd(head,i);
    }
    int k;
    if(scanf("%d",&k)!=1) return 1;
    if(!SearchFromTail(head,k)) return 1;
    return 0;
}