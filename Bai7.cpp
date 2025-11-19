#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	int id;
	char name[50];
	int age;
	char phoneNumber[20]; 
}; 

void deleteStudent(struct student student[],int *n){
	int idDelete;
	printf("\nNhap id Sinh vien muon xoa: ");
	scanf("%d",&idDelete);
	getchar();
	
	int index=-1;
	for(int i=0;i<*n;i++){
		if(student[i].id == idDelete){
			index = i;
			break;
		}
	}
	
	if(index==-1){
		printf("\nKhong tim thay sinh vien do!");
	}else{
		for(int i=index;i<*n-1;i++){
			student[i] = student[i+1];
		}
	}
	(*n)--;
} 

int main(){
	int n;
	printf("Nhap so luong sinh vien: ");
	scanf("%d",&n);
	getchar();
	
	struct student student[50];
	
	for(int i=0;i<n;i++){
		student[i].id=i+1;
		
		printf("\nNhap thong tin sinh vien thu %d: ",i+1);
		
		printf("\nNhap ten sinh vien: ");
		fgets(student[i].name,50,stdin);
		student[i].name[strcspn(student[i].name,"\n")] = '\0';
		
		printf("Nhap tuoi sinh vien: ");
		scanf("%d",&student[i].age);
		getchar(); 
		
		printf("Nhap so dien thoai sinh vien: ");
		fgets(student[i].phoneNumber,20,stdin);
		student[i].phoneNumber[strcspn(student[i].phoneNumber,"\n")] = '\0';
	}
	
	deleteStudent(student,&n);
	
	for(int i=0;i<n;i++){
		printf("\n----------------------");
		printf("\nID: %d:",student[i].id);
		printf("\nname: %s",student[i].name);
		printf("\nage: %d",student[i].age);
		printf("\nphone: %s",student[i].phoneNumber);
	}	
return 0;
}

