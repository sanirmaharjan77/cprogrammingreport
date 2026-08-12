#include <stdio.h>
#include <string.h>

int main(){
    char name[50][20], key[20];
    int n,i;

    printf("Enter number of students: ");
    scanf("%d",&n);

    printf("Enter names:\n");
    for(i=0;i<n;i++){
        printf("name[%d]: ",i);
        scanf("%s",name[i]);
    }

    printf("Enter name to search: ");
    scanf("%s",key);

    for(i=0;i<n;i++){
        if(strcmp(name[i],key)==0){
            printf("Found at position %d",i+1);
            return 0;
        }
    }

    printf("Not Found");

    return 0;
}