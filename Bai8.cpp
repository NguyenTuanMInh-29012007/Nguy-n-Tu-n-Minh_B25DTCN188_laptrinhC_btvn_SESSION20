#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	int id;
	char name[50];
	int age;
	char phoneNumber[20]; 
}; 

void posStudent(struct student student[],int *n){
	int pos;
	do{
	printf("\nNhap vi tri can chen: ");
	scanf("%d",&pos);
	getchar();	
	
	if(pos<0 || pos>*n){
		printf("\nLoi vi tri can chen khong hop le!");
	}	
	}while(pos<0 || pos>*n);
	
	for(int i=*n;i>pos;i--){
		student[i] = student[i-1];
	}
	
	student[pos].id = pos + 1;
    printf("\n---Nhap sinh vien moi---\n");
    printf("Nhap ten: ");
    fgets(student[pos].name, 50, stdin);
    student[pos].name[strcspn(student[pos].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &student[pos].age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(student[pos].phoneNumber, 20, stdin);
    student[pos].phoneNumber[strcspn(student[pos].phoneNumber, "\n")] = '\0';

    (*n)++;
    
    for(int i=0;i<*n;i++){
    	student[i].id = i+1;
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
		getchar(); 
		
		printf("Nhap so dien thoai sinh vien: ");
		fgets(student[i].phoneNumber,20,stdin);
		student[i].phoneNumber[strcspn(student[i].phoneNumber,"\n")] = '\0';
	}
	
    posStudent(student,&n);
	
	for(int i=0;i<n;i++){
		printf("\n----------------------");
		printf("\nID: %d:",student[i].id);
		printf("\nname: %s",student[i].name);
		printf("\nage: %d",student[i].age);
		printf("\nphone: %s",student[i].phoneNumber);
	}	
return 0;
}

