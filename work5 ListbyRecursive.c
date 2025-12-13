#include <stdio.h>
#include <malloc.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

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

void DeleteRecursiveDatax(Node** head, int x) {
    if(*head==NULL){
        return;
    }
    if((*head)->data==x){
        Node* temp = *head;
        *head = (*head)->next;
        free(temp);
        DeleteRecursiveDatax(head, x);
    }
    else{
        DeleteRecursiveDatax(&((*head)->next),x);
    }
}

void CreateList(Node** head) {
    *head = (Node*)malloc(sizeof(Node));
    (*head)->next = NULL;
    (*head)->data = 0;
}

int main(){
    Node* head;
    CreateList(&head);
    for(int i=0;i<5;i++){
    InsertAtEnd(head,i);
    }
    int x;
    scanf("%d",&x);
    DeleteRecursiveDatax(&head,x);
    for(Node* temp = head->next; temp != NULL; temp = temp->next){
        printf("%d ",temp->data);
    }
    return 0;
}