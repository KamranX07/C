#include <stdio.h>
#include <stdlib.h>
int arr[50], n, num;

void create(){
    printf("Enter the size of array:");
    scanf("%d", &n);
    printf("Enter the %d elements of array:", n);
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
}

void display(){
    printf("ELements in the array are:\n");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
}

void insertAtPosition(){
    int pos;
    printf("Enter the number to insert:");
    scanf("%d", &num);
    printf("Enter position:");
    scanf("%d", &pos);
    for (int i=n-1; i>=pos-1; i--){
        arr[i+1] = arr[i];
    }
    arr[pos-1] = num;
    n++;
}

void deleteAtPosition(){

}

void search(){

}

int main(){
    int ch, value;
    while(1){
        printf("\n1. Create\n");
        printf("2. Display\n");
        printf("3. Insert at any position\n");
        printf("4. Delete at any position\n");
        printf("5. Search\n");
        printf("6. Exit\n");
        printf("Enter your choice:");
        scanf("%d", &ch);

        switch(ch){
            case 1: create();
            break;
            case 2: display();
            break;
            case 3: insertAtPosition();
            break;
            case 4: deleteAtPosition();
            break;
            case 5: search();
            break;
            case 6: exit(0);
            break;
            default: printf("Invalid Choice!\n");
        }
    }
    return 0;
}