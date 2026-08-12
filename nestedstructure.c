#include<stdio.h>
#include<string.h>

struct dob{
    int dd,mm,yy;
};

struct student{
    int Roll_no;
    char Name[20];
    char Faculty[20];
    struct dob date;
};

struct student rec[100];

int main(){
    int i,n;

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nEnter data for student %d:\n", i+1);

        printf("Enter roll no: ");
        scanf("%d",&rec[i].Roll_no);

        printf("Enter name: ");
        scanf("%s", rec[i].Name);

        printf("Enter faculty: ");
        scanf("%s", rec[i].Faculty);

        printf("Enter DOB (dd_mm_yy): ");
        scanf("%d%d%d",&rec[i].date.dd,&rec[i].date.mm,&rec[i].date.yy);
    }

    printf("\n--- BCA Students ---\n");

    for(i=0;i<n;i++){
        if(strcmp(rec[i].Faculty,"BCA")==0){
            printf("\nRoll: %d",rec[i].Roll_no);
            printf("\nName: %s",rec[i].Name);
            printf("\nDOB: %d_%d_%d\n",rec[i].date.dd,rec[i].date.mm,rec[i].date.yy);
        }
    }

    return 0;
}