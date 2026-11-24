#include <stdio.h>
struct Product{
	int id;
	char name[50];
	char category[30];
	float price;
	int stock;
};//end struct Product

void displayProductDetails(struct Product p){
	float discounted = p.price - (p.price * 0.05f);
	printf("ID: %D\n" , p.id);
	printf("Name: %s\n" , p.name);
	printf("Category: %s\n" , p.category);
	printf("Original Price: %.2f\n" , p.price);
	printf("Price after 5%% discount : %.2f\n" , discounted);
	printf("Stock: %d\n\n" , p.stock); 
}//end function displayProductDetails

int main(){
	struct Product p1 = {101, "Wireless Mouse" , "Electronics" , 2500.0f , 40};
	struct Product p2 = {102, "Notebook", "Stationary", 300.0f, 200};
	
	displayProductDetails(p1);
	displayProductDetails(p2);
	
	return 0;
}//end main