#include <stdio.h>


int checkPass(float m1,float m2,float m3){
    if(m1>=40.0 && m2>=40.0 && m3>=40.0){
        return 1;
    }else{
        return 0;
    }}
int main(){
    float sub1,sub2,sub3,avg;
    printf("Enter three subject marks:");
    if (scanf("%f%f%f",&sub1,&sub2,&sub3)!=3){
        printf("INVALID Input! please enter numeric marks\n");
    }
    avg=(sub1+sub2+sub3)/3.0;
    printf("\nAverage marks:%.2f\n",avg);


    if (checkPass(sub1,sub2,sub3)){
        printf("Result=pass");
    }else{
        printf("Result=fail");
    }
    return 0;

}
