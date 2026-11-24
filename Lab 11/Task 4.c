#include <stdio.h>
struct Address{
	char city[30];
	int zipCode;
	char state[30];
};//end struct Address 

struct Student{
	int rollNo;
	char name[50];
	float cgpa;
	struct Address studentAddress;
};//end struct Student

int main(){
	struct 	Student student1 = {
		102740, "Samaan" , 3.5f
		{"karachi" , 7500, "sindh"}
	};
	
	printf("----- Student Profile ----\n");
	printf("Roll No: %d\n" , student1.rollNo);
	printf("Name: %s\n", student1.name);
	printf("CGPA: %.2\n" ,student1.cgpa);
	printf("City: %s\n" , student1.studentAddress.city);
	printf("Zip Code: %d\n" , student1.studentAddress.zipCode);
	printf("State: %s\n" , student1.studentAddress.state); 
}//end main