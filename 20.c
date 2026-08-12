//Admission to a professional course is subject to the following conditions:
//a)Marks in mathematics >= 60
//b)Marks in physics >= 50
//c)Marks in chemistry >= 40
//d)Total in all three subjects >= 200
//OR
//Total in mathematics and physics >=150
//Write a program to process the applications to list eligible candidate.

#include<stdio.h>
int main(){
    int math_marks, physics_marks, chemistry_marks, total_marks;
    printf("Enter marks in Mathematics, Physics and Chemistry:");
    scanf("%d%d%d",&math_marks, &physics_marks, &chemistry_marks);
    total_marks=math_marks + physics_marks + chemistry_marks;
    if((math_marks>=60) && (physics_marks>=50) && (chemistry_marks>=40) && (total_marks>=200) || (math_marks + physics_marks)>=150){
        printf("Candidate is eligible for admission.\n");
    }
    else{
        printf("Candidate is not eligible for admission.\n");
    }
    return 0;
}