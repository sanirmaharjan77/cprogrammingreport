//Given marks in five subjects. Write a program (a) to display “PASS” or “FAIL” if assumed
//pass marks is 45 in each subject, (b) to find percentage of marks obtained, and (c) to find
//division for “PASS” students assuming that 80% and above for “DISTINCTION”, 60% and
//above for “FIRST DIVISION” otherwise “SECOND DIVISION”.
#include<stdio.h>
int main(){ 
    int marks1, marks2, marks3, marks4, marks5;
    float percentage;
    printf("Enter marks in five subjects:");
    scanf("%d%d%d%d%d",&marks1,&marks2,&marks3,&marks4,&marks5);
    if(marks1<45 || marks2<45 || marks3<45 || marks4<45 || marks5<45){
        printf("FAIL\n");
    }
    else{
        printf("PASS\n");
        percentage=(marks1 + marks2 + marks3 + marks4 + marks5)/5.0;
        printf("Percentage: %.2f%%\n",percentage);
        if(percentage>=80){
            printf("Division: DISTINCTION\n");
        }
        else if(percentage>=60){
            printf("Division: FIRST DIVISION\n");
        }
        else{
            printf("Division: SECOND DIVISION\n");
        }
    }
    return 0;
}