#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node * next;
};
struct Node * top = NULL;

void push(int value){
    struct Node * newNode = (struct Node *)malloc(sizeof(struct Node));
    if(newNode == NULL){
        printf("Stack Overflow");
        return;
    }
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    printf("%d pushed to stack", value);
}
void pop(){
    if(top == NULL){
        printf("Stack is empty");
        return;
    }
    struct Node * temp = top;
    printf("%d popped from stack", top->data);
    top = top->next;
    free(temp);
}
void display(){
    if(top == NULL){
        printf("Stack is empty");
        return;
    }
    struct Node * temp = top;
    printf("Stack elements:");
    while(temp!=NULL){
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main(){
    int ch, value;
    while(1){
        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice:");
        scanf("%d", &ch);

        switch(ch){
            case 1: 
            printf("Enter the value to push into the stack:");
            scanf("%d", &value);
            push(value);
            break;
            case 2: pop();
            break;
            case 3: display();
            break;
            case 4: exit(0);
            break;
            default: printf("Invalid Choice!");
        }
    }
    return 0;
}