#include <stdio.h>

#define SIZE 5

struct Item{
	int id;
	char name[50];
	int quantity;
	float unitPrice;
};//end struct Item

int main(){
	struct Item items[SIZE];
	float totalvalue =0 ;
	
	for(int i = 0; i <SIZE; i++){
		printf("\nEnter details for item %d\n" , i +1);
		printf("ID: ");	
		scanf("%d", &items[i].id);
		
		printf("Name: ");
		scanf(" %49[^\n]" , items[i].name);
		
		printf("Quantity: ");
		scanf("%d" , &items[i].quantity);
		
		printf("Unit Price: ");
		scanf("%f", &items[i].unitPrice);

		totalvalue += items[i].quantity * items[i].unitPrice;		
	}//end for 
	
	printf("\nTotal inventory value: %.2f\n" , totalvalue);
	
	
	int searchID, found = 0 ;
	printf("\nEnter Item ID to search: ");
	scanf("%d", &searchID);
	
	
	for(int i = 0; i < SIZE ; i++){
		if(items[i].id == searchID){
			printf("\nItem found!\n");
			printf("ID: %d\nName: %s\nQuantity: %d\nUnit Price: %.2f\n" , items[i].id, items[i].name, items[i].quantity, items[i].unitPrice);
			
			found = 1;
			break;
		}//end if 
	}//end for 
	
	
	if(!found) {
		printf("Item with ID %d not found\n" , searchID);
	}
	
}// end main