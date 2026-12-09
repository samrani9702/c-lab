#include <stdio.h>

int main(){
    int PAN_Number=12345,AADHAR_Number=67890,APAAR_Id=54321,Driving_License=98765,Passport=112233,input_id,choice;
    printf("--------KYC Verification System--------\n");
    printf("1.PAN Number\n 2.AADHAR Number\n 3.Driving License\n 4.APAAR Id\n 5.Passport\n");
    printf("-------------------------------------\n");
    printf("Enter your choice(5-1):");
    scanf("%d",&choice);
    printf("Enter your unique identification number(integer):");
    scanf("%d",&input_id);


    switch (choice){
        case 1:
            if(input_id==PAN_Number){
                printf("Verified:PAN Number matches our KYC record\n");
            }else{
                printf("Not verified:PAN Number not matches our KYC records\n");
            }
            break;
        case 2:
            if(input_id==AADHAR_Number){
                printf("Verified:AADHAR Number matches our KYC record\n");
            }else{
                printf("Not verified:AAADHAR Number not matches our KYC records\n");
            }
            break;
        case 3:
            if(input_id==APAAR_Id){
                printf("Verified:APAAR_Id matches our KYC record\n");
            }else{
                printf("Not verified:APAAR_Id not matches our KYC records\n");
            }
            break;
        case 4:
            if(input_id==Driving_License){
                printf("Verified:Driving_License matches our KYC record\n");
            }else{
                printf("Not verified:Driving_License not matches our KYC records\n");
            }
            break;
        case 5:
            if(input_id==Passport){
                printf("Verified:Passport matches our KYC record\n");
            }else{
                printf("Not verified:Passport not matches our KYC records\n");
            }
            break;
        default:
            printf("Invalid choice! please select a valid id type (1-5)\n;");

}
    return 0;
    }






















