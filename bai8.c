#include <stdio.h>
#include <string.h>

struct student {
	int id ;
	char name[50];
	int age ;
	char phoneNumber[50];
};

void output (struct student sv[], int n ){
	printf("\n+---+--------------------+---+---------------+");
    printf("\n|Id |Name                |Age|Phone number   |");
    printf("\n+---+--------------------+---+---------------+");
    for (int i = 0; i < n; i++) {
        printf("\n|%-3d|%-20s|%-3d|%-15s|", sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }
    printf("\n+---+--------------------+---+---------------+\n");
}

int main (){
	int n = 5 ;
	int index = 0 ;
	int found = -1 ;
	struct student sv[50] = {
		{1 ,"Vu Xuan Bach" , 18 ,"0972154655"},
		{2 ,"Vu Xuan A " , 18 ,"0971500005"},
		{3 ,"Vu Xuan B " , 18 ,"0972156856"},
		{4 ,"Vu Xuan C " , 18 ,"0987545655"},
		{5 ,"Vu Xuan D " , 18 ,"0978456655"},
	};
	
	output(sv,n);
	if (n == 50){
		printf ("Danh sach sinh vien da day !!!");
		return 0 ;
	}
	
	printf ("Nhap vi chi muon chen : ");
	scanf ("%d",&index);
	
	struct student newSV ;
	
	fflush(stdin);
	printf ("Name : ");
	fgets (newSV.name,sizeof (newSV.name) ,stdin);
	newSV.name [strcspn(newSV.name , "\n")] = 0 ;
	
	printf ("Age : ");
	scanf ("%d",&newSV.age);
	fflush(stdin);
	
	printf ("Phone number : ");
	scanf ("%s",newSV.phoneNumber);
	fflush(stdin);
	
	for (int j = n ; j >= index - 1 ; j--){
		sv[j] = sv[j-1];
	}
	
	sv[index - 1] = newSV ;
	n++;
	
	for (int i = 0 ; i < n ; i++){
		sv[i].id = i+1 ; 
	}
	
	output (sv ,n);

	return 0 ;
}
