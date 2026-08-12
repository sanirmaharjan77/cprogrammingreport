#include<stdio.h>
int main(int argc,char *argv[])//argc is the total no of arguments
{//argv[] is the character array containing multiple strings.
   printf("Total arguments:%d\n",argc);
   for(int i=0;i<argc;i++){
    printf("Argument %d:%s\n",i,argv[i]);
   }
   return 0;
}