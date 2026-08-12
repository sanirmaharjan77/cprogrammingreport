#include <stdio.h>
#include <string.h>

struct student{
    int roll;
    char name[20];
    char faculty[20];
    int dd,mm,yy;
};

int main(){
    struct student s[100];
    int i,n;

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nStudent %d:\n",i+1);

        printf("Roll: ");
        scanf("%d",&s[i].roll);

        printf("Name: ");
        scanf("%s",s[i].name);

        printf("Faculty: ");
        scanf("%s",s[i].faculty);

        printf("DOB (dd mm yy): ");
        scanf("%d%d%d",&s[i].dd,&s[i].mm,&s[i].yy);
    }

    printf("\nBCA Students:\n");
    for(i=0;i<n;i++){
        if(strcmp(s[i].faculty,"Bsc.CSIT")==0)
            printf("%s\n",s[i].name);
    }

    return 0;
}