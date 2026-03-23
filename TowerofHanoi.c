#include <stdio.h>
void towerOfHanoi(int n, char B, char A, char E){
    if(n == 1){
        printf("Move disk 1 from %c to %c\n", B, E);
        return;
    }
    towerOfHanoi(n-1, B, E, A);
    printf("Move disk %d from %c to %c\n", n, B, E);
    towerOfHanoi(n-1, A, B, E);
}
int main(){
    int n;
    printf("Enter the number of disks:");
    scanf("%d", &n);
    towerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}