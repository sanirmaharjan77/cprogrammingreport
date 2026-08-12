#include <stdio.h>
#include <string.h>

struct emp{
    char name[20],office[20],desig[20];
    int id;
};

int main(){
    struct emp e;
    int n,i;

    printf("Enter number of employees: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nEmployee %d:\n",i+1);

        printf("Name: ");
        scanf("%s",e.name);

        printf("ID: ");
        scanf("%d",&e.id);

        printf("Office: ");
        scanf("%s",e.office);

        printf("Designation: ");
        scanf("%s",e.desig);

        if(strcmp(e.office,"EverestBank")==0 && strcmp(e.desig,"manager")==0)
            printf("Matched Employee: %s\n",e.name);
    }

    return 0;
}