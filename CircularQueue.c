#include <stdio.h>
#include <stdlib.h>
#define MAX 10
int q[MAX];
int front = -1, rear = -1;

void enqueue(){
    if((rear + 1) % MAX == front){
        printf("Queue Overflow!\n");
        return;
    }
    int n;
    printf("Enter element:");
    scanf("%d", &n);
    if(front == -1 && rear == -1){
        front = rear = 0;
    }
    else{
        rear = (rear + 1) % MAX;
    }
    q[rear] = n;
    printf("%d inserted to the Circular Queue", n);
}
void dequeue(){
    if(front == -1){
        printf("Queue Underflow!\n");
        return;
    }
    printf("%d deleted from Queue\n", q[front]);
    if(front == rear){
        front = rear = -1;
    }
    else{
        front = (front + 1) % MAX;
    }
}
void display(){
    if(front == -1){
        printf("Queue is Empty!\n");
        return;
    }
    printf("Circular Queue:");
    int i = front;
    while(i != rear){
        printf("%d ", q[i]);
        i = (i + 1) % MAX;
    }
    printf("%d", q[rear]);
    printf("\n");
}
int main(){
    int ch;
    while(1){
        printf("\n...Queue Operations...\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice:");
        scanf("%d", &ch);

        switch(ch){
            case 1: enqueue();
            break;
            case 2: dequeue();
            break;
            case 3: display();
            break;
            case 4: exit(0);
            break;
            default: printf("Invalid Choice!\n");
        }
    }
    return 0;
}