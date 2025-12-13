#include <stdio.h>
#include <malloc.h>
#include <stdbool.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

typedef struct{
    Node* front;
    Node* rear;
    int size;
}Queue;

void initQueue(Queue* q) {
    q->front = NULL;
    q->rear = NULL;
    q->size = 0;
}

bool isEmpty(Queue* q) {
    return q->size == 0;
}

void enqueue(Queue* q,int value){
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    if(isEmpty(q)){
        q->front = newNode;
        q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
    q->size++;
}

void dequeue(Queue* q){
    if(isEmpty(q)){
        printf("Queue is empty, cannot dequeue.\n");
        return;
    }
    Node* temp = q->front;
    q->front = q->front->next;
    free(temp);
    q->size--;
    if(q->size == 0){
        q->rear = NULL;
    }
}

int main() {
    Queue q;
    initQueue(&q);
    enqueue(&q, 10);
    enqueue(&q, 20);
    printf("Front element: %d\n", q.front->data);
    dequeue(&q);
    printf("Front element after dequeue: %d\n", q.front->data);
    return 0;
}
