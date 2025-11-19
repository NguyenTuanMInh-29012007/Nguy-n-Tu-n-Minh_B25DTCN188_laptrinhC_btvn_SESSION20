#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	int id;
	char name[50];
	int age;
	char phoneNumber[20]; 
}; 

void editStudent(struct student student[],int n){
    int idEdit;
	printf("\nNhap ID sinh vien can sua: ");
	scanf("%d",&idEdit);
	getchar();
	
    int index = -1;
	for(int i=0;i<n;i++){
		if(student[i].id = idEdit){
			index = i;
		}
	} 
	if(index==-1){
		printf("Khong co sinh vien do!");
	}else{
		printf("\n----Thong tin sinh vien edit-----");
		
		printf("edit name: ");
		fgets(student[index].name,50,stdin);
		student[index].name[strcspn(student[index].name,"\n")] = '\0';
		
		printf("edit age: ");
		scanf("%d",&student[index].age);
        getchar();	
		
		printf("edit phone: ");
		fgets(student[index].phoneNumber,20,stdin);
		student[index].phoneNumber[strcspn(student[index].phoneNumber,"\n")] = '\0';			
	}				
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
		fflush(stdin);
		
		printf("Nhap so dien thoai sinh vien: ");
		fgets(student[i].phoneNumber,20,stdin);
		student[i].phoneNumber[strcspn(student[i].phoneNumber,"\n")] = '\0';
	}
	
	editStudent(student,n);
	
	for(int i=0;i<n;i++){
		printf("\n----------------------");
		printf("\nID: %d:",student[i].id);
		printf("\nname: %s",student[i].name);
		printf("\nage: %d",student[i].age);
		printf("\nphone: %s",student[i].phoneNumber);
	}
return 0;
}

