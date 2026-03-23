#include <stdio.h>
#include <stdlib.h>
#define n 100
int stack[n];
int top = -1;

void push(){
    int value;
    printf("Enter a value:");
    scanf("%d", &value);
    if(top == n-1 ){
        printf("Stack is overflow!");
        return;
    }
    top++;
    stack[top] = value;
    printf("%d pushed to stack", value);
}
void pop(){
    int item;
    if(top == -1){
        printf("Stack is underflow");
        return;
    }
    item = stack[top];
    top--;
    printf("%d popped from the stack", item);
}
void display(){
    if(top == -1){
        printf("Stack is empty");
        return;
    }
    printf("Stack elements:");
    for(int i=top; i>=0; i--){
        printf("%d ", stack[i]);
    }
}

int main(){
    int ch;
    while(1){
        printf("\n___Stack Operations___\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice:");
        scanf("%d", &ch);

        switch(ch){
            case 1: push();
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