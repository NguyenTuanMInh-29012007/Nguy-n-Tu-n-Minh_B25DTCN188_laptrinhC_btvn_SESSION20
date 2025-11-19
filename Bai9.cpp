#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Dish{
	int id;
	char name[50];
	int price;
};

void inputDishMenu(struct Dish menu[],int *n){
	printf("Nhap so phan tu cho mang: ");
	scanf("%d", n);
	getchar();
	
	for(int i=0;i<*n;i++){
		menu[i].id = i+1;
		printf("\nTen san pham: ");
		fgets(menu[i].name,50,stdin);
		menu[i].name[strcspn(menu[i].name,"\n")] = '\0';
		
		printf("Gia tien: ");
		scanf("%d",&menu[i].price);
		getchar();
	}
}

void outputMenu(struct Dish menu[],int n){
	for(int i=0;i<n;i++){
		printf("\n---------------");
		printf("\nID : %d",i+1);
		printf("\nName: %s",menu[i].name);
		printf("\nGia tien: %d",menu[i].price);
	}
}
void posMenu(struct Dish menu[],int *n){
	int pos;
	do{
	printf("\nNhap vi tri can them: ");
	scanf("%d",&pos);
	getchar();
	
	if(pos<0 || pos>*n){
		printf("loi-Vi tri can them khong hop le!");
	}		
	}while(pos<0 || pos>*n);
	
	for(int i=*n;i>pos;i--){
		menu[i] = menu[i-1];
	}
	menu[pos].id = pos+1;
	printf("\nNhap ten can them: ");
	fgets(menu[pos].name,50,stdin);
	menu[pos].name[strcspn(menu[pos].name,"\n")] = '\0';
	
	printf("\nNhap gia tien: ");
	scanf("%d",&menu[pos].price);
	getchar();
	
	(*n)++;
	
	for(int i=0;i<*n;i++){
		menu[i].id = i+1;
	}
}

void editMenu(struct Dish menu[],int *n){
	int edit;
	printf("\nNhap phan tu muon sua: ");
	scanf("%d", &edit);
	getchar();
	
	int index = -1;
	for(int i=0;i<*n;i++){
		if(menu[i].id == edit){
			index = i;
		}
	}
	
	if(index ==-1){
		printf("\nPhan tu do khong co trong MENU");
	}else{
		printf("\n------phan tu can sua----------");
		printf("\nEdit name: ");
		fgets(menu[index].name,50,stdin);
		menu[index].name[strcspn(menu[index].name,"\n")] = '\0';
		
		printf("\nEdit price: ");
		scanf("%d",&menu[index].price);
		getchar();
	}
}

void deleteMenu(struct Dish menu[],int *n){
	int idDelete;
	printf("\nNhap phan tu (ID) muon xoa: ");
	scanf("%d",&idDelete);
	getchar();
	
	int index=-1;
	for(int i=0;i<*n;i++){
		if(menu[i].id == idDelete){
			index = i;
			break;
		}
	}
	
	if(index==-1){
		printf("\nKhong tim thay phan tu do!");
	}else{
		for(int i=index;i<*n-1;i++){
			menu[i] = menu[i+1];
		}
	}
	(*n)--;
} 

void tangBubbleSort(struct Dish menu[],int *n){
	for(int i=0;i<*n-1;i++){
		for(int j=0;j<*n-i-1;j++){
			if(menu[j].price > menu[j+1].price){
				struct Dish temp = menu[j];
				menu[j] = menu[j+1];
				menu[j+1] = temp;
			}
		}
	}
}

void giamBubbleSort(struct Dish menu[],int *n){
	for(int i=0;i<*n-1;i++){
		for(int j=0;j<*n-i-1;j++){
			if(menu[j].price < menu[j+1].price){
				struct Dish temp = menu[j];
				menu[j] = menu[j+1];
				menu[j+1] = temp;
			}
		}
	}
}

int linearSearchDish(struct Dish menu[], int n, char name[]){
    for(int i = 0; i < n; i++){
        if(strcmp(menu[i].name, name) == 0){
            return i; 
        }
    }
    return -1; 
}

int binarySearchDish(struct Dish menu[], int n, int price){
    int left=0, right=n-1;
    while(left<=right){
        int mid=(left+right)/2;
        if(menu[mid].price == price)
            return mid;
        else if(menu[mid].price < price)
            left=mid+1;
        else
            right=mid-1;
    }
    return -1;
}

int main(){
	struct Dish menu[100];
	int n=0;
	int choice;
	
	do{
	system("cls");
	printf("\n----------MENU----------");
	printf("\n1.In ra gia tri phan tu co trong menu mon an ");
	printf("\n2.Them 1 phan tu vao vi tri chi dinh ");
	printf("\n3.Sua 1 phan tu o vi tri chi dinh ");
	printf("\n4.Xoa 1 phan tu o vi tri chi dinh ");
	printf("\n5.Sap xep cac phan tu ");
	printf("\n6.Tim kiem phan tu ");
	printf("\n7.Thoat ");
	printf("\nNhap lua chon cua ban: ");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:{
			inputDishMenu(menu,&n);
			outputMenu(menu,n);
			getchar();
			break;
		}
		case 2:{
			if(n==0){
				printf("\nChua co phan tu can chon case 1 truoc!");
			}else{
	    	posMenu(menu,&n);
			outputMenu(menu,n);
			getchar();			
			}
			break;	
		}
		case 3:{
			if(n==0){
				printf("\nChua co phan tu can chon case 1 truoc!");
			}else{
			    editMenu(menu,&n);
				outputMenu(menu,n);
				getchar();	
			}			
			break;
		}
		case 4:{
			if(n==0){
				printf("\nChua co phan tu can chon case 1 truoc!");
			}else{
				deleteMenu(menu,&n);
				outputMenu(menu,n);
				getchar();;
			}			
			break;
		}
		case 5:{
			if(n==0){
				printf("\nChua co phan tu can chon case 1 truoc!");
			}else{
				char ch;
				printf("\na.Giam dan theo price");
				printf("\nb.Tang dan theo price");
				printf("\nMoi ban chon: ");
				getchar();	
				scanf("%c",&ch);
											
				switch(ch){
					case 'a':{
						giamBubbleSort(menu,&n);
						outputMenu(menu,n);
						getchar();
						break;
					}
					case 'b':{
						tangBubbleSort(menu,&n);
						outputMenu(menu,n);
                        getchar();
						break;
					}
					default:
						printf("\nLua chon khong hop le");
				}
				printf("\nNhan bat ki de continue...");
				getchar();
			}			
			break;
		}
		case 6:{
			if(n==0){
				printf("\nChua co phan tu can chon case 1 truoc!");
			}else{
				char ch;
				printf("\na.Tim kiem tuyen tinh");
				printf("\nb.Tim kiem nhi phan");
				printf("\nMoi ban chon: ");
				getchar();	
				scanf("%c",&ch);
											
				switch(ch){
					case 'a':{
						char name[50];
                        getchar(); 
                        printf("\nNhap ten phan tu can tim: ");
                        fgets(name, 50, stdin);
                        name[strcspn(name, "\n")] = '\0';
                        
						int index = linearSearchDish(menu,n,name);
						if(index != -1){
                            printf("\nTim thay mon: ");
                            printf("\nID: %d", menu[index].id);
                            printf("\nName: %s", menu[index].name);
                            printf("\nGia tien: %d\n", menu[index].price);
                        } else {
                        printf("\nKhong tim thay mon %s\n", name);
                    }
						getchar();
						break;
					}
					case 'b':{
					tangBubbleSort(menu,&n); 
                    int price;
                    printf("Nhap gia can tim: ");
                    scanf("%d",&price);
                    int index = binarySearchDish(menu,n,price);
                    if(index!=-1){
                        printf("Tim thay mon: ");
					    printf("\nID: %d", menu[index].id);
                        printf("\nName: %s", menu[index].name);
                        printf("\nGia tien: %d\n", menu[index].price);
                    }else{
                        printf("Khong tim thay mon co gia %d\n", price);	
					}                  
                    printf("\nNhan Enter de tiep tuc...");
                    getchar(); 
						break;
					}
					default:
						printf("\nLua chon khong hop le");
				}
				printf("\nNhan bat ki de continue...");
				getchar();
			}			
			break;
		}
		case 7:{
			printf("Thoat MENU");
			exit(0);
			break;
		}
		default:
			printf("\nLua chon khong hop le vui long chon lai tu 1->7");
	}
		
	}while(1);



return 0;
}

