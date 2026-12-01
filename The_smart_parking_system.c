#include<stdio.h>

int main(){

    //input
    printf("Hello, welcome to the smart parking system!\n");
    int hour_in,hour_out,minute_in,minute_out,product_sales,member,vehicle_type;

    printf("Enter the hour of entry (0-23),\nminute of entry (0-59),\nhour of exit (0-23),\nminute of exit (0-59),\nvehicle type (0-1),\nmember status (0-1),\nproduct sales (0-100000) Bath: ");
    scanf("%d%d%d%d%d%d%d",&hour_in,&minute_in,&hour_out,&minute_out,&vehicle_type,&member,&product_sales);
    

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

    if(hour_out < hour_in){
        printf("Invalid input! Exit time cannot be earlier than entry time.\n");
        return 1;
    } else if(hour_out == hour_in && minute_out < minute_in){
        printf("Invalid input! Exit time cannot be earlier than entry time.\n");
        return 1;
    }


    return 0;
}
