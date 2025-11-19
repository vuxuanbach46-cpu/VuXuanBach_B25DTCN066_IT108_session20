#include <stdio.h>
#include <string.h>

struct student {
	char name[50] ;
	int age ;
	char phoneNumber [50];
};

int main (){
	struct student sv ;
	printf ("Nhap ten : ");
	fgets (sv.name ,sizeof (sv.name) ,stdin);
	printf ("Nhap tuoi : ");
	scanf ("%d",&sv.age);
	printf ("Nhap so dien thoai : ");
	scanf ("%s",sv.phoneNumber);
	
	printf ("\n-----Thong tin sinh vien-----");
	printf ("\nTen : %s",sv.name);
	printf ("Tuoi : %d",sv.age);
	printf ("\nSo dien thoai : %s ",sv.phoneNumber);
	return 0 ;
}
