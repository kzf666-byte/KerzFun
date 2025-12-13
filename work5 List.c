#include <stdio.h>
#include <malloc.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

void InsertAtEnd(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void DeleteDatax(Node** head, int x) {
    Node* current = *head;
    Node* prev = NULL;

    while (current != NULL) {
        if (current->data == x) {
            if (prev == NULL) {
                *head = current->next;
                free(current);
                current = *head;
            } else {
                prev->next = current->next;
                free(current);
                current = prev->next;
            }
        } else {
            prev = current;
            current = current->next;
        }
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
    InsertAtEnd(&head,i);
    }
    int x;
    scanf("%d",&x);
    DeleteDatax(&head,x);
    for(Node* temp = head->next; temp != NULL; temp = temp->next){
        printf("%d ",temp->data);
    }
    return 0;
}