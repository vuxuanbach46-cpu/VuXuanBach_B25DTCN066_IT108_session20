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
		{1 ,"Vu Xuan Bach" , 18 ,"0972154655"},
		{2 ,"Vu Xuan A " , 18 ,"0971500005"},
		{3 ,"Vu Xuan B " , 18 ,"0972156856"},
		{4 ,"Vu Xuan C " , 18 ,"0987545655"},
		{5 ,"Vu Xuan D " , 18 ,"0978456655"},
	};
	int idSearch ;
	int found = - 1 ;
	printf ("\n+---+--------------------+-----+------------+");
	printf ("\n|ID |Name                |Age  |Phone number|");
	printf ("\n+---+--------------------+-----+------------+");
	for (int i = 0 ; i < 5 ; i++){
	printf ("\n|%-3d|%-20s|%-5d|%-12s|",sv[i].id,sv[i].name,sv[i].age,sv[i].phoneNumber);
	}
	printf ("\n+---+--------------------+-----+------------+");
	printf ("\nNhap ID : ");
	scanf ("%d",&idSearch);
	fflush(stdin);
	
	for (int i = 0 ; i < 5 ; i++){
		if (idSearch == sv[i].id){
			found = i ;	
		}
	}
	
	if (found == - 1){
		printf ("Khong ton tai ID !!!");
	}else {
		printf("\nChinh sua thong tin sinh vien %d ",idSearch);
		printf ("\nName : ");
		fgets (sv[found].name,sizeof (sv[found].name),stdin);
		sv[found].name[strcspn(sv[found].name , "\n")] = 0 ;
		printf ("Age : ");
		scanf ("%d",&sv[found].age);
		fflush(stdin);
		printf ("Phone number : ");
		scanf ("%s",sv[found].phoneNumber);
		fflush(stdin);
		printf ("\n+---+--------------------+-----+------------+");
		printf ("\n|ID |Name                |Age  |Phone number|");
		printf ("\n+---+--------------------+-----+------------+");
		for (int i = 0 ; i < 5 ; i++){
		printf ("\n|%-3d|%-20s|%-5d|%-12s|",sv[i].id,sv[i].name,sv[i].age,sv[i].phoneNumber);
		}
		printf ("\n+---+--------------------+-----+------------+");
		}
	return 0 ;
}
