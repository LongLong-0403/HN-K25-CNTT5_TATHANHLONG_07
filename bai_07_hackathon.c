#include<stdio.h>
int main(){ 

	int n , i , choice  , min , value , index  ;
	float sum ; 
	int arr[100]  , count; 
	int found = -1 , flag = 0 ; 
	 
	do{ 
		printf("\n-------------MENU--------------\n"); 
		printf("1.Nhap so luong phan tu va gia tri cho tung phan tu trong mang\n"); 
		printf("2.In ra cac phan tu trong mang\n"); 
		printf("3.Tinh tong trung binh cac phan tu\n"); 
		printf("4.In ra gia tri nho nhat trong mang\n"); 
		printf("5.Them mot phan tu vao dau mang\n"); 
		printf("6.Xoa mot phan tu tai vi tri cu the\n"); 
		printf("7.Sap xep mang theo thu tu giam dan(Selection sort)\n"); 
		printf("8.Kiem tra cac phan tu ton tai trong mang (linear search)\n"); 
		printf("9.In ra cac phan tu xuat hien dung 1 lan\n"); 
		printf("10.Cap nhat tat ca cac so am thanh so doi\n"); 
		printf("11.Thoat\n"); 
		printf("Chon gia tri:"); 
		scanf("%d",&choice); 
		switch(choice){ 
			case 1 : 
			printf("Nhap so luong phan tu:"); 
			scanf("%d",&n); 
			for(int i = 0 ; i<n ; i++){ 
				printf("arr[%d]=",i); 
				scanf("%d",&arr[i]); 
			}
			flag =1 ; 
			break ; 
			case 2 : 
			if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
			printf("Mang hien tai la :"); 
			for(int i =0 ; i <n ; i++){ 
				printf("%d ",arr[i]); 
			}
			break ; 
			case 3 : 
			if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
			sum = 0 ; 
			for(int i = 0 ; i<n ; i++){ 
				sum+= arr[i]; 
			}
			float avg = sum/n ; 
			printf("tong trung binh cac so la:%.2f",avg); 
			break ; 
			case 4 : 
			if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
			min = arr[0]; 
			for(int i =0 ; i<n ; i++){ 
				if(arr[i]<min){ 
					min = arr[i]; 
				}
			}
			printf("Gia tri nho nhat tron mang la :%d",min); 
			break ; 
			case 5 : 
			if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
			printf("Nhap phan tu muon them vao dau mang :");
			scanf("%d",&value); 
				for(int i = n ; i>0 ; i--){ 
					arr[i]=arr[i-1];									
				}	
					arr[0]=value; 
					n++; 
			printf("\nMang sau khi them la :"); 
			for(int i =0 ; i <n ; i++){ 
				printf("%d ",arr[i]); 
			}				
			break ; 
			case 6 : 
			if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
				printf("Nhap vi tri muon xoa:"); 
				scanf("%d",&index); 
				for(int i = index ; i<n ; i++){ 
					arr[i]=arr[i+1]; 
				}
					n--; 
				printf("Mang sau khi xoa la:"); 
				for(int i =0 ; i <n ; i++){ 
				printf("%d ",arr[i]); 
			}				
				
				break ; 
			case 7 : 
			if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
				for(int i = 0 ; i<n-1; i++){ 
					for(int j = i+1 ; j<n ; j++){ 
						if(arr[i]<arr[j]){ 
							int temp = arr[i]; 
							arr[i]=arr[j]; 
							arr[j]=temp ; 
						}
					}
				}
				printf("\nMang sau khi sap xep theo thu tu giam dan la "); 
				for(int i =0 ; i< n ; i++){ 
					printf("%d ",arr[i]); 
				}
				break ; 
			case 8 : 
			if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
				printf("Nhap gia tri muon tim:"); 
				scanf("%d",&value); 
				for(int i =0 ; i<n ;i++){ 
					if(arr[i]==value){ 
						found = i ; 
						break ; 
					}
				}
				if(found == -1){ 
					printf("Khong tim thay phan tu can tim trong mang"); 
				}else{ 
					printf("Tim thay %d tai vi tri arr[%d]",value,found); 
				}		
				break ; 
				case 9 : 
				if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
					printf("Cac so xuat hien 1 lan la : "); 
					for(int i =0 ; i< n ; i++){ 
						count = 0 ; 
						for(int j = 0 ; j<n ; j++){ 
							if(arr[i]==arr[j]){ 
								count++ ; 
							}
						}
						if(count==1){ 
						printf("%d ",arr[i]); 
					}
					}									
					break ; 
				case 10 : 
				if(!flag){ 	
				printf("!!Mang Rong!! vui long chon 1 truoc!!"); 
				break ; 
			}
				printf("Mang sau khi chuyen la :"); 
					for(int i = 0 ; i<n ; i++){ 
						if(arr[i]<0){ 
							arr[i]=-arr[i]; 
							 
						}
						printf("%d ",arr[i]); 
					}
								
					break ; 
					case 11 : 
						printf("Ban da Thoat chuong trinh!!!"); 
						break; 
					default : 
						printf("Vui long nhap lai!!!!"); 
						break ; 
		}
		
	}while(choice!=11); 


	return 0 ; 
}
