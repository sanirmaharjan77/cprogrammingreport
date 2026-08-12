//Program to find the roots of a quadratic equation using discriminant.
#include<stdio.h>
#include<math.h>
int main(){
    float a, b, c, discriminant, root1, root2, real_part, imag_part;
    printf("Enter coefficients a, b and c of quadratic equation (ax^2 + bx + c = 0):");
    scanf("%f%f%f",&a,&b,&c);
    discriminant=b*b - 4*a*c;
    if(discriminant>0){
        root1=(-b + sqrt(discriminant))/(2*a);
        root2=(-b - sqrt(discriminant))/(2*a);
        printf("Roots are real and different.\n");
        printf("Root 1: %.2f\n",root1);
        printf("Root 2: %.2f\n",root2);
    }
    else if(discriminant==0){
        root1=root2=-b/(2*a);
        printf("Roots are real and same.\n");
        printf("Root 1: %.2f\n",root1);
        printf("Root 2: %.2f\n",root2);
    }
    else{
        real_part=-b/(2*a);
        imag_part=sqrt(-discriminant)/(2*a);
        printf("Roots are complex and different.\n");
        printf("Root 1: %.2f + %.2fi\n",real_part,imag_part);
        printf("Root 2: %.2f - %.2fi\n",real_part,imag_part);
    }
    return 0;
}