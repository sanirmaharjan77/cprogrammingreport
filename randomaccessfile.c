#include<stdio.h>

int main(){
    FILE *fp;
    fp = fopen("change.txt","w+");

    if(fp != NULL)
    {
        fputs("My name is surendra",fp);

        fseek(fp,11,SEEK_SET);
        printf("The pointer is at %ld index\n", ftell(fp));

        fputs("Harendra",fp);

        fseek(fp,-11,SEEK_END);
        printf("The pointer is at %ld index\n", ftell(fp));

        rewind(fp);

        int ch;
        while((ch = getc(fp)) != EOF)
        {
            putchar(ch);
        } 
    }
    else{
        printf("File not exist");
    }

    return 0;
}