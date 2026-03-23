#include <stdio.h>
int main(){
    int arr[100], n, temp, swapped;
    printf("Enter number of elements:");
    scanf("%d", &n);
    printf("Enter %d elements:", n);
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    for(int i=0; i<n-1; i++){
        swapped = 0;  //Modified
        for(int j=0; j<n-i-1; j++){
            if (arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped = 1;  //Modified
            }
        }
        if(swapped == 0){  //Modified
            break;
        }
    }
    printf("Sorted Array:");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}