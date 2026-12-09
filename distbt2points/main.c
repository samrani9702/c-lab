#include <stdio.h>
#include <math.h>
int main(){
    float x1,x2,y1,y2;
    float d;
    printf("please enter all four values\n");
    scanf("%f  %f  %f  %f",&x1,&x2,&y1,&y2);
    d=sqrt(pow(x2-x1,2)+pow(y2-y1,2));
    printf("distance between the points is %f",d);
    return 0;
}
//distance between the points

