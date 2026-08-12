#include<stdio.h>
#include<string.h>
#define k 200
struct employee{
    char name[20];
    int id;
    float salary;
}emp[k];
int main(){
    int i;
    for(i=1;i<=10;i++){
        printf("Enter the name , id and salary:\n");
        scanf("%s%d%f",emp[i].name,&emp[i].id,&emp[i].salary);
    }
    for(i=1;i<=10;i++){
        printf("name=%s\t id=%d\t salary=%.2f\n",emp[i].name,emp[i].id,emp[i].salary);
    }
}