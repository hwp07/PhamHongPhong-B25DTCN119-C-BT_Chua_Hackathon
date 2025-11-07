#include<stdio.h>
#include<math.h>
int main(){
	int choice,size,arr[100];
	do{
		printf("\n+--------------------------MENU------------------------+\n");
        printf("| 1. Nhap so phan tu va gia tri cho mang               |\n");
        printf("| 2. Hien thi mang                                     |\n");
        printf("| 3. Tim gia tri lon nhat va nho nhat                  |\n");
        printf("| 4. Tong cua tat ca cac phan tu                       |\n");
        printf("| 5. Them 1 phan tu vao cuoi mang, phan tu moi them vao|\n|mang phai do nguoi dung nhap vao                      |\n");
        printf("| 6. Xoa phan tu tai vi tri cu the                     |\n");
        printf("| 7. Xap xep mang theo thu tu tang dan (Bubble sort)   |\n");
        printf("| 8. Nhap vao 1 phan tu, tim kiem xem co ton tai khong |\n");
        printf("| 9. In ra toan bo so nguyen to trong mang             |\n");
        printf("|10. Xap xep mang theo thu tu tang dan (Selection sort)|\n");
        printf("+------------------------------------------------------+\n");

        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        
        switch(choice){
        	case 1:
        		printf("Nhap so phan tu: ");
        		scanf("%d",&size);
        		
        		if(size < 0 || size > 100){
        			printf("Khong hop le!!!");
        			break;
				}
        		
        		for(int i = 0;i < size;i++){
        			printf("arr[%d] = ",i);
        			scanf("%d",&arr[i]);
				}
				break;
			
			case 2:
				if(size == 0){
        			printf("Mang rong!!!");
        			break;
				}
				
				for(int i = 0;i < size;i++){
        			printf("\n arr[%d] =  %d",i,arr[i]);
        		}
				break;
				
			case 3:{
				if(size == 0){
        			printf("Mang rong!!!");
        			break;
				}
				
				int max = arr[0],min = arr[0];
				for(int i = 0;i < size;i++){
					if(arr[i] > max){
						max = arr[i];
					}
					
					if(arr[i] < min){
						min = arr[i];
					}
				}
				printf("\nGia tri nho nhat: %d",min);
				printf("\nGia tri lon nhat: %d",max);
				break;
			}
			
			case 4:{
				if(size == 0){
        			printf("Mang rong!!!");
        			break;
				}
				int sum = 0;
				for(int i = 0;i < size;i++){
					sum += arr[i];
				}
				printf("Tong: %d",sum);
				break;
			}
			
			case 5:{
				int addValue;
				printf("Nhap gia tri muon them: ");
				scanf("%d",&addValue);
				
				if(size == 0){
        			printf("Mang rong!!!");
        			break;
				}
				
				arr[size] = addValue;
				size++;
				break;
			}
			
			case 6:{
				int del;
				printf("Nhap vi tri muon xoa: ");
				scanf("%d",&del);
				
				if(size == 0){
        			printf("Mang rong!!!");
        			break;
				}
				
				for(int i = del;i<size;i++){
					arr[i] = arr[i+1];
				}
				size--;
				break;
			}
			
			case 7:
				if(size == 0){
        			printf("Mang rong!!!");
        			break;
				}
				
				printf("Mang sau khi duoc sap xep: ");
				for(int i = 0;i < size-1;i++){
					for(int j = 0;j < size-i-1;j++){
						if(arr[j] < arr[j+1]){
							int temp = arr[j];
							arr[j] = arr[j+1];
							arr[j+1] = temp;
						}
					}
				}
				
				for(int i = 0;i < size;i++){
					printf("%4d",arr[i]); 
				}
				break;
				
			case 8:{
				int find,flag = -1;
				printf("Nhap phan tu can tim: ");
				scanf("%d",&find);
				
				if(size == 0){
        			printf("Mang rong!!!");
        			break;
				}
				
				for(int i = 0;i < size;i++){
					if(find == arr[i]){
						flag = i;
					}
				}
				
				if(flag != -1){
					printf("Phan tu ton tai.");
				} else {
					printf("Khong tim thay phan tu!!!");
				}
				break;
			}
			
			case 9:{
				printf("Cac so nguyen to: ");
				int flag = 1;
				
				if(size == 0){
        			printf("Mang rong!!!");
        			break;
				}
				for(int i = 0;i<size;i++){
					int flag = 1;
					
					if(arr[i] < 2){
						flag = 0;
					} else {
						for(int j; j < sqrt(arr[i]);j++){
							if(arr[i] % j == 0){
								flag = 0;
								break;
							}
						}
					}
					if(flag){
						printf("4%d",arr[i]);
					}
				}	
				break;
			}
			
			case 10:
				printf("Mang sau khi xap xep: ");
				for(int i = 0;i < size - 1;i++){
					int min_index = i;
					for(int j = i + 1;j < size;j++){
						if(arr[min_index] > arr[j]){
							min_index = j;
						}	
					}
					int temp = arr[i];
					arr[i] = arr[min_index];
					arr[min_index] = temp;
				}
				for(int i = 0;i < size;i++){
					printf("%4d",arr[i]);
				}
			
			default:
				printf("Lua chon khong hop le!!!");
				break;
		}
	} while (choice < 11);	
	return 0;
}
