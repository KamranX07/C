#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node * next;
};
struct Node * head = NULL;

void create(){
    struct Node * newNode, * temp;
    struct Node * newNode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter value:");
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    printf("Node created successfully!\n");

    if(head == NULL){
        head = newNode;
        return;
    } else{
        temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
void display(){
    struct Node * temp = head;
    if(head == NULL){
        printf("List is empty\n");
        return;
    }
    printf("Linked List:");
    while(temp != NULL){
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
void insertAtBeginning(){
    struct Node * newNode = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter the value:");
    scanf("%d", &newNode->data);
    newNode->next = head;
    head = newNode;
}
void insertAtEnd(){
    struct Node * newNode = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter the value:");
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    struct Node * temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}
void insertAtPosition(){
    struct Node * newNode, * temp;
    int pos;
    printf("Enter the position:");
    scanf("%d", &pos);
    newNode = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter value:");
    scanf("%d", &newNode->data);
    temp = head;
    for(int i=1; i<pos-1; i++){
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteFromBeginning(){
    if(head == NULL){
        printf("List is empty\n");
        return;
    }
    struct Node * temp = head;
    head = head->next;
    printf("Deleted element: %d", temp->data);
    free(temp);
}

void deleteFromEnd(){
    struct Node * temp, *prev;
    if(head == NULL){
        printf("List is empty\n");
        return;
    }
    temp = head;
    while(temp->next != NULL){
        prev = temp;
        temp = temp->next;
    }
    if(temp == head)
        head = NULL;
    else
        prev->next = NULL;
    printf("Deleted element: %d", temp->data);
    free(temp);
}

void deleteAtPosition(){
    struct Node * temp, * nextNode;
    int pos;
    printf("Enter position:");
    scanf("%d", &pos);
    temp = head;
    for(int i=1; i<pos-1; i++){
        temp = temp->next;
    }
    nextNode = temp->next;
    temp->next = nextNode->next;
    printf("Deleted element: %d", nextNode->data);
    free(nextNode);
}

int main(){
    int ch;
    while(1){
        printf("\n1. Create Node\n");
        printf("2. Display\n");
        printf("3. Insert At Beginning\n");
        printf("4. Insert At End\n");
        printf("5. Insert At Any Position\n");
        printf("6. Delete From Beginning\n");
        printf("7. Delete From End\n");
        printf("8. Delete From Any Position\n");
        printf("9. Exit\n");
        printf("Enter your choice:");
        scanf("%d", &ch);

        switch(ch){
            case 1: create();
            break;
            case 2: display();
            break;
            case 3: insertAtBeginning();
            break;
            case 4: insertAtEnd();
            break;
            case 5: insertAtPosition();
            break;
            case 6: deleteFromBeginning();
            break;
            case 7: deleteFromEnd();
            break;
            case 8: deleteAtPosition();
            break;
            case 9: exit(0);
            break;
            default: printf("Invalid Choice!\n");
        }
    }
    return 0;
}