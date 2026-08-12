#include <stdio.h>
#include <string.h>

struct college{
    char name[20],loc[20];
    int fac;
};

int main(){
    FILE *fp;
    struct college c;
    int n,i;

    fp=fopen("university.dat","w");

    printf("Enter number of colleges: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nCollege %d:\n",i+1);

        printf("Name: ");
        scanf("%s",c.name);

        printf("Location: ");
        scanf("%s",c.loc);

        printf("No. of faculties: ");
        scanf("%d",&c.fac);

        fwrite(&c,sizeof(c),1,fp);
    }

    fclose(fp);

    printf("Records stored successfully.");

    return 0;
}