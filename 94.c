#include <stdio.h>

struct student{
    char name[20];
    int roll, m[3], total;
};

int main(){
    struct student s[20], temp;
    int i,j,n;

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nStudent %d:\n",i+1);

        printf("Name: ");
        scanf("%s",s[i].name);

        printf("Roll: ");
        scanf("%d",&s[i].roll);

        s[i].total=0;
        for(j=0;j<3;j++){
            printf("Marks %d: ",j+1);
            scanf("%d",&s[i].m[j]);
            s[i].total+=s[i].m[j];
        }
    }

    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(s[i].total > s[j].total){
                temp=s[i];
                s[i]=s[j];
                s[j]=temp;
            }
        }
    }

    printf("\nSorted by total marks:\n");
    for(i=0;i<n;i++){
        printf("%s %d\n",s[i].name,s[i].total);
    }

    return 0;
}