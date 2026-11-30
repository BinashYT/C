#include <stdio.h>
int main(void){
    int n;
    printf("Enter any integer number: ");
    scanf("%d", &n);

    int count=0;
    for(int i=1;i<=n;i++){
        if(n%i == 0){
            count++;
        }
    }

    if(count > 2){
        printf("The number %d is composite.", n);
    }
    else{
        printf("The number %d is prime.", n);
    }
    return 0;
}