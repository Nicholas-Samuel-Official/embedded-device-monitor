#include <stdio.h>

int main(){
    float temprature;
    int option=1;
    printf("Hello, Embedded Device Monitor!\n");

    while(option!=0){
        printf("Enter option:\n1. Enter temprature\n2.Exit\n\nEnter:");
        scanf("%d", &option);

        switch(option){
            case 1:
             printf("Enter temprature in Celsius: ");
                scanf("%f", &temprature);
                printf("TEMP: %.1f\n", temprature);
                if(temprature == 20 || temprature == 40){
                    printf("Temprature is at thershold\n");
                }
                else if(temprature <= 20){
                    printf("temprature is too low\n");
                }
                else if (temprature > 40){
                    printf("Temprature is too high\n");
                }
                else{
                    printf("Temprature is normal\n");
                }
                break;
            case 2: 
                printf("Exiting the program\n");
                option = 0;
                break;
            default:
                printf("Invalid option. Please try again.\n");
        }

    }

    return 0;
}