#include <stdio.h>
#include <string.h>

struct student {
	int id ;
	char name[50];
	int age ;
	char phoneNumber[50];
};

int main (){
	struct student sv[50] = {
		{1,"Nguyen Van A",18,"794612398845"},
		{2,"Nguyen Van B",14,"794612398845"},
		{3,"Nguyen Van C",16,"794612398845"},
		{4,"Nguyen Van D",17,"794612398845"},
		{5,"Nguyen Van E",18,"794612398845"},
	};
	int n = 5 ;
	printf ("\n+---+--------------------+---+---------------+");
	printf ("\n|Id |Name                |Age|Phone number   |");
	printf ("\n+--------------------------------------------+");
	for (int i = 0 ; i < n ;i++){
	printf ("\n|%-3d|%-20s|%-3d|%-15s|",sv[i].id,sv[i].name,sv[i].age,sv[i].phoneNumber);
	}
	printf ("\n+--------------------------------------------+");
	
	
	
	if (n == 50){
		printf ("Danh sach sinh vien da day !!!");
		return  ;
	}else {
		struct student newSV;
		newSV.id = sv[n-1].id + 1 ;
		fflush(stdin);
		printf ("\nName : ");
		fgets (newSV.name , sizeof (newSV.name) , stdin);
		newSV.name[strcspn(newSV.name , "\n")] = 0 ;
		printf ("Age : ");
		scanf ("%d",&newSV.age);
		fflush(stdin);
		printf ("Phone number : ");
		scanf ("%s",newSV.phoneNumber);
		fflush(stdin);
		
		sv[n] = newSV;
		n++;
		
		printf ("\n+---+--------------------+---+---------------+");
		printf ("\n|Id |Name                |Age|Phone number   |");
		printf ("\n+--------------------------------------------+");
		for (int i = 0 ; i < n ;i++){
		printf ("\n|%-3d|%-20s|%-3d|%-15s|",sv[i].id,sv[i].name,sv[i].age,sv[i].phoneNumber);
		}
		printf ("\n+--------------------------------------------+");
	}
	
	return 0 ;
}
