#include <stdio.h>

struct student {
	char name[50];
	int age ;
	char phoneNumber[20] ;
};

int main (){
	struct student student1  = {
		"VU XUAN BACH",
		18,
		"0972154655" ,
	};
	
	printf ("\nName : %s",student1.name);
	printf ("\nAge : %d",student1.age);
	printf ("\nPhoneNumber : %s",student1.phoneNumber);
	
	return 0 ;
}
