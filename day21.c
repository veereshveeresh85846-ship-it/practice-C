#include<stdio.h>
int main(){
    int choice , id;
    int adhar = 111;
    int pan = 222;
    int apaar = 333;
    int driving = 444;
    int pass = 555;
    printf("---select id type to varify---\n");
    printf("1. adhar number\n");
    printf("2. pan number\n");
    printf("3. apaar numebr\n");
    printf("4. driving lancience\n");
    printf("5. passport numebr\n");
    printf("enter a choice: ");
    scanf("%d",&choice);

    printf("enter id number : ");
    scanf("%d",&id);

     switch(choice){
        case 1:
            if(id == adhar)
                printf("Aadhar is verified\n");
            else
                printf("Aadhar not verified\n");
            break;

        case 2:
            if(id == pan)
                printf("PAN is verified\n");
            else
                printf("PAN not verified\n");
            break;

        case 3:
            if(id == apaar)
                printf("APAAR is verified\n");
            else
                printf("APAAR not verified\n");
            break;

        case 4:
            if(id == driving)
                printf("Driving licence is verified\n");
            else
                printf("Driving licence not verified\n");
            break;

        case 5:
            if(id == pass)
                printf("Passport is verified\n");
            else
                printf("Passport not verified\n");
            break;

        default:
            printf("Invalid choice\n");
    }
    return 0;
    
}