#include <stdio.h>
#include <math.h>

int main(){
    float a,b,c,discriminant,root1,root2;
    printf("Enter coefficients a,b and c");
    scanf("%f%f%f",&a,&b,&c);
    discriminant=(b*b)-(4*a*c);
    if (discriminant>0){
        printf("Roots are real and distinct\n");
        root1=(-b+sqrt(discriminant))/2*a;
        root2=(-b-sqrt(discriminant))/2*a;
        printf("Root1=%0.2f\n",root1);
        printf("Root2=%0.2f\n",root2);
    }else if (discriminant==0){
        printf("\nRoots are real and equal\n");
        root1=-b/(2*a);
        printf("Root1=%0.2f\n",root1);
    }else{
        printf("\nRoots are imaginary\n");
        float realpart=-b/(2*a);
        float imagpart=sqrt(-discriminant)/(2*a);
        printf("Root1=%0.2f+%0.2fi\n",realpart,imagpart);
        printf("Root2=%0.2f-%0.2fi\n",realpart,imagpart);
    }
    return 0;
}
