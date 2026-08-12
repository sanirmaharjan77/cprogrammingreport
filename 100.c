#include <stdio.h>

struct emp{
    int id;
    char name[20],desig[20];
    float sal;
};

int main(){
    struct emp e[100], temp;
    int n,i,j;

    printf("Enter number of employees: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nEmployee %d:\n",i+1);

        printf("ID: ");
        scanf("%d",&e[i].id);

        printf("Name: ");
        scanf("%s",e[i].name);

        printf("Designation: ");
        scanf("%s",e[i].desig);

        printf("Salary: ");
        scanf("%f",&e[i].sal);
    }

    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(e[i].id > e[j].id){
                temp=e[i];
                e[i]=e[j];
                e[j]=temp;
            }
        }
    }

    printf("\nSorted Employees:\n");
    for(i=0;i<n;i++){
        printf("%d %s\n",e[i].id,e[i].name);
    }

    return 0;
}