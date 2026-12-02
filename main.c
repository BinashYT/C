#include <stdio.h>
int main(void){
    int n[4];
    for(int i=0;i<4;i++){
    printf("Enter number %d: ", (i+1));
    scanf("%d", &n[i]);
    }

    
    for(int i=0;i<4-1;i++){
        for(int j=0;j<4-1-i;j++){
            if(n[j] > n[j+1]){
                int temp = n[j];
                n[j] = n[j+1];
                n[j+1] = temp;
            }
        }
    }

    for(int i=1;i<=35;i++){
        printf("-");
    }
    printf("\n");

    printf("The sorted array is: \n");
    for(int i = 0;i<4;i++){
        printf("%d ", n[i]);
    }

    return 0;
}