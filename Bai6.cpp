#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct{
	int id;
	char name[50];
	int age;
	char phoneNumber[20]; 
}sv;

int main(){
    sv stu[50];
	int n;
	
	do{
		printf("\nNhap so luong sinh vien: \n");
		scanf("%d",&n);
		getchar(); 
		if(n<1 || n>50){
			printf("loi! Vui long nhap lai so sinh vien!");
		} 
	}while(n<1||n>50);
	
	for(int i=0;i<n;i++){
		stu[i].id = i+1;
		
		printf("Nhap ten sinh vien: ");
		fgets(stu[i].name,50,stdin);
		stu[i].name[strcspn(stu[i].name,"\n")] = '\0';
		
		printf("Nhap tuoi sinh vien: ");
		scanf("%d",&stu[i].age);
		getchar();
		
		printf("Nhap so dien thoai sinh vien: ");
		fgets(stu[i].phoneNumber,20,stdin);
		stu[i].phoneNumber[strcspn(stu[i].phoneNumber,"\n")] = '\0';
	}
	
	printf("\n---Them sinh vien moi------\n");
	stu[n].id = n+1;
	
	printf("Nhap ten sinh vien: ");
	fgets(stu[n].name,50,stdin);
	stu[n].name[strcspn(stu[n].name,"\n")] = '\0';
		
	printf("Nhap tuoi sinh vien: ");
	scanf("%d",&stu[n].age);
	getchar();
		
	printf("Nhap so dien thoai sinh vien: ");
	fgets(stu[n].phoneNumber,20,stdin);
	stu[n].phoneNumber[strcspn(stu[n].phoneNumber,"\n")] = '\0';
	
	n++;

	for(int i=0;i<n;i++){
		printf("\n----------------------");
		printf("\nID: %d:",stu[i].id);
		printf("\nname: %s",stu[i].name);
		printf("\nage: %d",stu[i].age);
		printf("\nphone: %s",stu[i].phoneNumber);
	}

return 0;
}

