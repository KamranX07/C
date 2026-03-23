#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node * next;
};
struct Node * front=NULL, * rear=NULL;
void enqueue(){
    struct Node * newNode = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter element:");
    scanf("%d", &newNode->data);
    if(front == NULL){
        front = rear = newNode;
        rear->next = front;
    }
    else{
       rear->next = newNode;
       rear = rear->next;
       rear->next = front; 
    }
    printf("%d inserted into the Queue\n", rear->data);
}
void dequeue(){
    struct Node * temp;
    if(front == NULL){
        printf("Queue Underflow!");
        return;
    }
    temp = front;
    if(front == rear){
        front = rear = NULL;
    }
    else{
        front = front->next;
        rear->next = front;
    }
    printf("%d deleted from Queue", temp->data);    
    free(temp);
}
void display(){
    struct Node * temp;
    if(front == NULL){
        printf("Queue is empty!");
        return;
    }
    temp = front;
    printf("Queue elements:");
    do{
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp!=front);
    printf("\n");
}
int main(){
    int ch;
    while(1){
        printf("\n...Circular Queue Operations...\n");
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