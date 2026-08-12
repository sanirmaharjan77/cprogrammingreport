#include <stdio.h>
#include <string.h>

struct stu{
    int roll;
    char name[20],course[20];
    int sem;
};

int main(){
    FILE *fp;
    struct stu s;
    int n,i;

    fp=fopen("student.txt","w");

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nStudent %d:\n",i+1);

        printf("Roll: ");
        scanf("%d",&s.roll);

        printf("Name: ");
        scanf("%s",s.name);

        printf("Course: ");
        scanf("%s",s.course);

        printf("Semester: ");
        scanf("%d",&s.sem);

        fwrite(&s,sizeof(s),1,fp);

        if(strcmp(s.course,"BCA")==0 && s.sem==1)
            printf("Matched: %s\n",s.name);
    }

    fclose(fp);

    return 0;
}