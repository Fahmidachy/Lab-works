#include <stdio.h>
#define MAX 100

/* -------- STACK -------- */
typedef struct {
    int data[MAX];
    int top;
} Stack;

void initStack(Stack *s){ s->top = -1; }
int isStackFull(Stack *s){ return s->top == MAX-1; }
int isStackEmpty(Stack *s){ return s->top == -1; }

void push(Stack *s, int x){
    if(isStackFull(s)){ printf("Stack Overflow\n"); return; }
    s->data[++s->top] = x;
}
int pop(Stack *s){
    if(isStackEmpty(s)){ printf("Stack Underflow\n"); return -1; }
    return s->data[s->top--];
}
void displayStack(Stack *s){
    for(int i=s->top;i>=0;i--) printf("%d ", s->data[i]);
    printf("\n");
}

/* -------- QUEUE -------- */
typedef struct{
    int data[MAX];
    int front,rear;
} Queue;

void initQueue(Queue *q){ q->front=q->rear=-1; }
int isQueueEmpty(Queue *q){ return q->front==-1; }
int isQueueFull(Queue *q){ return q->rear==MAX-1; }

void enqueue(Queue *q,int x){
    if(isQueueFull(q)){ printf("Queue Overflow\n"); return; }
    if(q->front==-1) q->front=0;
    q->data[++q->rear]=x;
}
int dequeue(Queue *q){
    if(isQueueEmpty(q)){ printf("Queue Underflow\n"); return -1; }
    int x=q->data[q->front++];
    if(q->front>q->rear) q->front=q->rear=-1;
    return x;
}
void displayQueue(Queue *q){
    if(isQueueEmpty(q)){ printf("Queue Empty\n"); return; }
    for(int i=q->front;i<=q->rear;i++) printf("%d ",q->data[i]);
    printf("\n");
}

int main(){
    Stack s; Queue q;
    initStack(&s); initQueue(&q);

    push(&s,10); push(&s,20); push(&s,30);
    printf("Stack: "); displayStack(&s);
    printf("Popped: %d\n", pop(&s));

    enqueue(&q,100); enqueue(&q,200); enqueue(&q,300);
    printf("Queue: "); displayQueue(&q);
    printf("Dequeued: %d\n", dequeue(&q));

    return 0;
}
