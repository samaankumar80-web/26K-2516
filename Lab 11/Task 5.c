#include <stdio.h>

struct HospitalRecord{
	int recordID;
	char ward[30];
	int daysAdmitted;
	
	
	struct PatientInfo{
		char name[50];
		int age;
		char bloodGroup[5];
	}patient;//end inner struct PatientInfo
};///end outer struct HospitalRecord


int main(){
	struct HospitalRecord rec = {
		5001,"Emergency" , 3,
		{"Samaan" , 18 , "A+"}
	};
	
	struct HospitalRecord *ptr = &rec;
	
	printf("Record ID: %d\n" , ptr->recordID);
	printf("Ward: %s\n" , ptr->ward);
	printf("Days Admitted: %d\n" , ptr->daysAdmitted);
	
	printf("Patient Name: %s\n" , ptr->patient.name);
	printf("Age: %d\n" , ptr->patient.age);
	printf("Blood Group: %s\n" , ptr->patient.bloodGroup);
	
}//end main