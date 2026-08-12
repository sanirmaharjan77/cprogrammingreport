#include <stdio.h>

struct student{
    int roll;
    char name[20];
    int marks[5];
};

int main(){
    struct student s[100];
    int i,j,n,sum;

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nStudent %d:\n",i+1);

        printf("Roll: ");
        scanf("%d",&s[i].roll);

        printf("Name: ");
        scanf("%s",s[i].name);

        printf("Enter marks in 5 subjects:\n");
        for(j=0;j<5;j++){
            printf("Subject %d: ",j+1);
            scanf("%d",&s[i].marks[j]);
        }
    }

    printf("\n--- Student Records ---\n");
    for(i=0;i<n;i++){
        sum=0;
        for(j=0;j<5;j++){
            sum+=s[i].marks[j];
        }
        printf("Name: %s | Percentage: %.2f\n",s[i].name,sum/5.0);
    }

    return 0;
}