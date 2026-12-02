#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main(void){
    char name[35];
    int marks[5];
    // row 1: english
    // row 2: math
    // row 3: science
    // row 4: social
    // row 5: computer

    int total = 0;
    float percentage;

    printf("Enter your name: ");
    scanf(" %34[^\n]", name);

    char sub[5][20];
    strcpy(sub[0], "English");
    strcpy(sub[1], "Mathematics");
    strcpy(sub[2], "Science");
    strcpy(sub[3], "Social Studies");
    strcpy(sub[4], "Computer Science");

    for(int i=0;i<5;i++){
        printf("Enter the marks for %s: ", sub[i]);
        scanf("%d", &marks[i]);
    }

    for(int i=0;i<5;i++){
        total += marks[i];
    }

    percentage = ((float)total/500)*100;

    char grade;
    if(percentage >= 80){
        grade = 'A';
    }
    else if(percentage < 80 && percentage >= 60){
        grade = 'B';
    }
    else if(percentage < 60 && percentage >= 40){
        grade = 'C';
    }
    else if(percentage < 40){
        grade = 'F';
    }
    else{
        printf("Calculation error! Exiting Program.");
        exit(1);
    }

    
    for(int i=1;i<=35;i++){
        printf("-");
    }
    printf("\n\n");
    
    printf("\t\t Student Report");
    printf("\n\n");
    printf("Name: %s\n", name);
    printf("Marks obtained in:\n");
    printf("\t %s: %d\n", sub[0], marks[0]);
    printf("\t %s: %d\n", sub[1], marks[1]);
    printf("\t %s: %d\n", sub[2], marks[2]);
    printf("\t %s: %d\n", sub[3], marks[3]);
    printf("\t %s: %d\n", sub[4], marks[4]);
    printf("Total Marks Obtained: %d\n", total);
    printf("Percentage Aqquired: %.0f%%\n", percentage);
    printf("Final Grade: %c\n", grade);
    if(grade == 'F'){
        printf("Final Result: Fail\n");
    }
    else{
        printf("Final Result: Pass\n");
    }
    
    return 0;
}