#include <stdio.h>
#include <string.h>

struct student {
	int id ;
	char name[50];
	int age ;
	char phoneNumber[50];
};

int main(){
	struct student sv[50];
	for (int i = 0 ; i < 5 ; i++){
		sv[i].id = i + 1 ;
		printf ("ID : %d",sv[i].id);
		
		printf ("\nNhap ten : ");
		fgets(sv[i].name,sizeof(sv[i].name),stdin);
		sv[i].name [strcspn(sv[i].name , "\n")] = 0 ;
		
		printf ("Nhap tuoi : ");
		scanf ("%d",&sv[i].age);
		fflush(stdin);
		
		printf ("Nhap SDT : ");
		scanf ("%s",sv[i].phoneNumber);
		fflush(stdin);
	}
	
	printf ("\n-------Danh sách sinh viên-------");
	for (int j = 0  ; j < 5 ; j++){
		printf ("\nID : %d",sv[j].id);
		printf ("\nName : %s",sv[j].name);
		printf ("\nAge : %d",sv[j].age);
		printf ("\nPhone : %s",sv[j].phoneNumber);
		printf ("\n------------------------------");
	}
	
	return 0 ;
}
