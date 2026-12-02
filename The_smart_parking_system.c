#include<stdio.h>

int main(){

    //input
    printf("Hello, welcome to the smart parking system!\n");
    int hour_in,hour_out,minute_in,minute_out,product_sales,member,vehicle_type;

    printf("Enter the hour of entry (0-23), minute of entry (0-59),hour of exit (0-23), minute of exit (0-59),vehicle type (0-1),\nmember status (0-1),product sales (0-100000) Bath: ");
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

    if(hour_out < hour_in){
        printf("Invalid input! Exit time cannot be earlier than entry time.\n");
        return 1;
    } else if(hour_out == hour_in && minute_out < minute_in){
        printf("Invalid input! Exit time cannot be earlier than entry time.\n");
        return 1;
    }

    int mins_parked_duration = (hour_out * 60 + minute_out) - (hour_in * 60 + minute_in);
    printf("Total parking duration: %d minutes\n", mins_parked_duration);

    if(mins_parked_duration < 0){
        mins_parked_duration += 1440; // Adjust for overnight parking
    }else if(mins_parked_duration > 30){
        int Service_fee = 0;
    }else{
        int hour_parked_duration = (mins_parked_duration + 59) / 60;
        if(){
            
        }
    }

    /*if(vehicle_type == 0){
        if(total_parking_duration <= 30){
            printf("Parking fee: 0 Bath/hour\n");
        }else if(total_parking_duration > 30  && total_parking_duration <= 179){
            printf("Parking fee: 20 Bath/hour\n");
            Service_fee_Vtype0 = 20 * (total_parking_duration / 60.0);
            Service_fee = Service_fee_Vtype0;
        } else if(total_parking_duration >= 180 && total_parking_duration <= 360){
            printf("Parking fee: 40 Bath/hour\n");
            Service_fee_Vtype0 = 40 * (total_parking_duration / 60.0);
            Service_fee = Service_fee_Vtype0;
        }else if(total_parking_duration >= 361){
            printf("Parking fee: 60 Bath/hour\n");
            Service_fee_Vtype0 = 60 * (total_parking_duration / 60.0);
            Service_fee = Service_fee_Vtype0;
        }
    }else if(vehicle_type == 1){
        if(total_parking_duration <= 30){
            printf("Parking fee: 0 Bath/hour\n");
        } else if(total_parking_duration > 30  && total_parking_duration <= 179){
            printf("Parking fee: 15 Bath/hour\n");
            Service_fee_Vtype1 = 15 * (total_parking_duration / 60.0);
            Service_fee = Service_fee_Vtype1;
        } else if(total_parking_duration >= 180 && total_parking_duration <= 360){
            printf("Parking fee: 30 Bath/hour\n");
            Service_fee_Vtype1 = 30 * (total_parking_duration / 60.0);
            Service_fee = Service_fee_Vtype1;
        }else if(total_parking_duration >= 361){
            printf("Parking fee: 45 Bath/hour\n");
            Service_fee_Vtype1 = 45 * (total_parking_duration / 60.0);
            Service_fee = Service_fee_Vtype1;
        }
    }

    if(Service_fee_Vtype0 >= 500){
        Service_fee = 500;
    }
    if(Service_fee_Vtype1 >= 400){
        Service_fee = 400;
    }

    if(member == 1){
        Service_fee = Service_fee * 0.9;
    }*/


    printf("Service fee: %.2f Bath\n", Service_fee);

    return 0;
}
