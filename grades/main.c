#include <stdio.h>


int main(){
    int m1,m2,m3,m4,m5;
    printf("enter 5 subjects marks:");
    scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
if (m1>=0 && m1<=100 && m2>=0 && m2<=100 && m3>=0 && m3<=100 && m4>=0 && m4<=100 && m5>=0 && m5<=100){
        int marks=(m1+m2+m3+m4+m5)/5;
        printf("avg marks are %d\n",marks);
        if (marks>=90){
        printf("Grade A");
        }else if (marks>=75){
        printf("Grade B");
        }else if (marks>=60){
        printf("Grade c");
        }else if(marks>=50){
        printf("Grade D");
        }else{
        printf("Grade F");
        } return 0;
}else {
printf("entered values are wrong");
}
return 0;
}
// else if ladder
