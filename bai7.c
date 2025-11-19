#include <stdio.h>

struct student {
	int id ;
	char name[50];
	int age ; 
	char phoneNumber[50];
};

void output(struct student sv[] , int n ){
	printf("\n+---+--------------------+---+---------------+");
    printf("\n|Id |Name                |Age|Phone number   |");
    printf("\n+---+--------------------+---+---------------+");
    for (int i = 0; i < n; i++) {
        printf("\n|%-3d|%-20s|%-3d|%-15s|", sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }
    printf("\n+---+--------------------+---+---------------+\n");
}

int main (){
	int search;
	int found = -1 ;
	int n = 5 ;
	struct student sv[50] = {
		{1 ,"Vu Xuan Bach" , 18 ,"0972154655"},
		{2 ,"Vu Xuan A " , 18 ,"0971500005"},
		{3 ,"Vu Xuan B " , 18 ,"0972156856"},
		{4 ,"Vu Xuan C " , 18 ,"0987545655"},
		{5 ,"Vu Xuan D " , 18 ,"0978456655"},
	};
	output (sv,n);
	printf ("Nhap id muon xoa : ");
	scanf ("%d",&search);
	
	for (int i = 0 ; i < 5 ; i++){
		if (search == sv[i].id){
			found = i ;
		}
	}
	
	if (found == -1 ){
		printf ("Khong tim thay ID sinh vien ");
		return 0 ;
	}else{
		for (int i = found ; i < n - 1 ; i++){
			sv[i] = sv[i+1];
		}
		n--;
		for (int i = 0; i < n; i++) {
            sv[i].id = i + 1;
        }
	}
	printf ("Da soa thanh cong ");
	
	output (sv,n);
	
	return 0 ;
}
