#include<stdio.h>
#include<string.h>

struct dob{
    int dd;
    int mm;
    int yy;
};

struct student{
    int Roll_no;
    char Name[20];
    char Faculty[20];
    struct dob date;
};

struct student rec[100];  // ✅ fixed size

int main(){
    int i;

    // Input
    for(i=0;i<100;i++){
        printf("\nEnter data for student %d:\n", i+1);

        printf("Enter the roll no.: ");
        scanf("%d",&rec[i].Roll_no);

        printf("Enter the name: ");
        scanf("%s", rec[i].Name);

        printf("Enter the Faculty: ");
        scanf("%s", rec[i].Faculty);

        printf("Enter DOB (dd mm yy): ");
        scanf("%d%d%d",&rec[i].date.dd,&rec[i].date.mm,&rec[i].date.yy);
    }

    // Output
    printf("\n.......... BCA Students Record ..........\n");

    for(i=0;i<100;i++){
        if(strcmp(rec[i].Faculty,"BCA")==0){
            printf("\nRoll_no: %d\n", rec[i].Roll_no);
            printf("Name: %s\n", rec[i].Name);
            printf("Faculty: %s\n", rec[i].Faculty);
            printf("DOB: %d-%d-%d\n",
                   rec[i].date.dd,
                   rec[i].date.mm,
                   rec[i].date.yy);
        }
    }

    return 0;
}