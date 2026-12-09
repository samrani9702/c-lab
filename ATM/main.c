#include <stdio.h>

void swapBalances(float *a,float *b){
    if (a==NULL || b==NULL){
        return;
    }
    float temp=*a;
    *a=*b;
    *b=temp;
}
int main(void){
    float balance1,balance2;
    printf("Enter balance of account 1:");
    if (scanf("%f",&balance1)!=1){
        printf("invalid input.\n");
        return 1;
    }
    printf("Enter balance of account 2:");
    if (scanf("%f",&balance2)!=1){
        printf("invalid input.\n");
        return 1;
    }
    printf("\n---Before Swapping---\n");
    printf("Account 1 balance=%0.2f\n",balance1);
    printf("Account 2 balance=%0.2f\n",balance2);

    swapBalances(&balance1,&balance2);

    printf("Account 1 balance=%0.2f\n",balance1);
    printf("Account 2 balance=%0.2f\n",balance2);

    return 0;
}
