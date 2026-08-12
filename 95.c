#include <stdio.h>

int main(){
    FILE *fp,*out;
    int x,sum=0,count=0;

    fp=fopen("values.dat","r");
    out=fopen("average.res","w");

    if(fp == NULL){
        printf("File values.dat not found\n");
        return 0;
    }

    while(fscanf(fp,"%d",&x)!=EOF){
        sum+=x;
        count++;
    }

    fprintf(out,"Average = %.2f",(float)sum/count);
    printf("Average = %.2f\n",(float)sum/count);

    fclose(fp);
    fclose(out);

    return 0;
}