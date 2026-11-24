#include <stdio.h>
int calculateCheckSum(int transactionID){
	
	if(transactionID < 10){
		return transactionID;
	}//end if 
	
	int NewNum =0;
	while(transactionID != 0){
		NewNum = NewNum + (transactionID %10);
		transactionID = transactionID /10;
	}//end while
	
	return calculateCheckSum(NewNum);
}//end function




int main(){
	
	
	int ID;
	
	printf("Enter the Transaction ID: ");
	scanf("%d" , &ID);
	getchar();
	
	
	int x = calculateCheckSum(ID);
	
	printf("The Check sum is %d" , x);
	return 0;
	
}//main