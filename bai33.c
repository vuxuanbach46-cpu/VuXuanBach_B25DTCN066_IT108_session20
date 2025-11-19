#include <stdio.h>
#include <string.h>

struct student {
	char name[50] ;
	int age ;
	char phoneNumber [50];
};


int main (){
	struct student sv[5] ;
	for (int i = 0 ; i < 5 ; i++){
	printf ("\nNhap ten sv %d: ",i+1);
	fgets (sv[i].name ,sizeof (sv[i].name) ,stdin);
	sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
	
	printf ("\nNhap tuoi : ");
	scanf ("%d",&sv[i].age);
	fflush(stdin);
	
	printf ("\nNhap so dien thoai : ");
	scanf ("%s",sv[i].phoneNumber);
	fflush(stdin);
	
	printf ("\n-------------------------------------");
	}
	
	for (int j = 0 ; j < 5 ; j++){
	printf ("\n-----Thong tin sinh vien-----");
	printf ("\nTen : %s",sv[j].name);
	printf ("\nTuoi : %d",sv[j].age);
	printf ("\nSo dien thoai : %s ",sv[j].phoneNumber);
	printf ("\n--------------------------------");
	}
	return 0 ;
}
