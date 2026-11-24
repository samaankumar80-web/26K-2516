#include <stdio.h>

#define TOLL_RATE 50


void processVehicle(char vehicleType[]){
	static int totalVehicles = 0 ;
	static int totalCollected = 0 ;
	
	totalVehicles++;
	totalCollected += TOLL_RATE;
	
	printf("Vehicle: %-10s | Fee: %d PKR | Total vehicles: %d | Total collected: %d PKR\n" , vehicleType, TOLL_RATE, totalVehicles , totalCollected);
}//end function processVehicle

int main(){
	processVehicle("Car");
	processVehicle("Bus");
	processVehicle("Truck");
	processVehicle("Motorbike");
	processVehicle("Car");
	
	
	printf("\n==== Toll Plaza Final Report ====\n");
	printf("Toll rate per vehicle: %d PKR\n" , TOLL_RATE);
	printf("(See last line above for final totals: 5 vehicles, %d PKR)\n" , 5 * TOLL_RATE);
	
	
}//end main