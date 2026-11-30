 #include <stdio.h>
 int main(void){
 
    int n;
 printf("Enter any integer number: "); //122
    scanf("%d", &n);

    int a=n;
    int r;
    int rev =0;
    while(a > 0){
        r = a%10; //r = 2
        a = a/10;
        rev = rev*10 + r;
    }

    printf("The reversed number is %d", rev);

    return 0;
    

 }