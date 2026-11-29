#include<stdio.h>

int main(){

    //input
    printf("Hello, welcome to the smart parking system!\n");
    int hour_in,hour_out,minute_in,minute_out,vehicle_type,product_sales,member;

    printf("Enter the hour of entry (0-23): ");
    scanf("%d",&hour_in);
    printf("Enter the minute of entry (0-59): ");
    scanf("%d",&minute_in);
    printf("Enter the hour of exit (0-23): ");
    scanf("%d",&hour_out);
    printf("Enter the minute of exit (0-59): ");
    scanf("%d",&minute_out);
    printf("Enter the vehicle type (0-1): ");
    scanf("%d",&vehicle_type);
    printf("Enter the member status (0-1): ");
    scanf("%d",&member);
    printf("Enter the product sales (0-100000) Bath: ");
    scanf("%d",&product_sales);

    //Checking the validity of the input
    if(hour_in < 0 || hour_in > 23){
        printf("Invalid input! Please enter valid values.\n");
        return 1;
    }
    if(minute_in < 0 || minute_in > 59){
        printf("Invalid input! Please enter valid values.\n");
        return 1;
    }
    if(hour_out < 0 || hour_out > 23){
        printf("Invalid input! Please enter valid values.\n");
        return 1;
    }
    if(minute_out < 0 || minute_out > 59){
        printf("Invalid input! Please enter valid values.\n");
        return 1;
    }
    if(vehicle_type < 0 || vehicle_type > 1){
        printf("Invalid input! Please enter valid values.\n");
        return 1;
    }
    if(member < 0 || member > 1){
        printf("Invalid input! Please enter valid values.\n");
        return 1;
    }
    if(product_sales < 0 || product_sales > 100000){
        printf("Invalid input! Please enter valid values.\n");
        return 1;
    }

    //Processing the input
    if(member == 1){
        printf("You are a member, you get a discount!\n");
    } else {
        printf("You are not a member, you do not get a discount.\n");

    }

    if(vehicle_type == 0){
        printf("You have a car, the parking fee is $5 per hour.\n");
    } else {
        printf("You have a motorcycle, the parking fee is $2 per hour.\n");

    }
    return 0;
}