#include <stdio.h>
#define MAX 100

int main (){
	int choice, size = 0, i,arr[100];

	do {
		printf("+---------------------Quan ly danh sach so nguyen-------------------+\n");
		printf("1. Nhap so phan tu va gia tri cho mang\n");
		printf("2. Hien thi mang\n");
		printf("3. Tinh tong cac phan tu trong mang\n");
		printf("4. Them phan tu vao vi tri bat ky - Nhap vi tri muon them\n");
		printf("5. Xoa phan tu o vi tri bat ki - Nhap vi tri muon them\n");
		printf("6. Cap nhat gia tri tai vi tri bat ky - Nhap vi tri muon them\n");
		printf("7. Tim kiem phan tu trong mang\n");
		printf("	71. Tim bang thuat toan Linear Search\n");
		printf("	72. Tim bang thuat toan Binary Search\n");
		printf("8. Sap xep mang\n");
		printf("	81. Sap xep tang dan bang Bubble Sort\n");
		printf("	82. Sap xep giam dan bang Selection Sort\n");
		printf("9. Tinh hieu cua so lon nhat va nho nhat trong mang\n");
		printf("10. Thoat chuong trinh\n");		
		printf("+-------------------------------------------------------------------+\n");
		printf("Vui long nhap lua chon cua ban: ");
		scanf("%d", &choice);
	switch (choice){
		case 1:
			while(1){
				printf("Nhap so luong phan tu cho mang:");
				scanf("%d", &size);
				if (size > 0 && size <= MAX){
					break;
				}
				printf("So luong khong hop le [1-%d] phan tu \n", MAX);
				printf("Vui long nhap lai !!!\n");
			}
			for (i = 0; i < size; i++){
				printf("Nhap arr[%d]= ", i);
				scanf("%d", &arr[i]);
			
			}
			printf("Ban vua nhap thanh cong %d phan tu!\n",size);
			break;
		case 2:
			if (size != 0){
				printf("Cac phan tu trong mang la: ");
				for (i = 0; i < size; i++){
					printf("arr[%d] = %d  ", i, arr[i]);
				}
			printf("\n");	
			}else{
				printf("Vui long nhap mang (chon buoc 1) truoc!\n");
			}
			break;
		case 3:
			if (size == 0){
				printf("Mang rong, vui long them mang!\n");
			}else{
				int sum = 0;
				for (i = 0; i < size; i++){
					sum += arr[i];
				}
				printf("Tong cac phan tu trong mang la: %d\n", sum);
			}
			break;
		case 4:
			if (size == MAX){
				printf("Mang da day khong the them!\n");
			}else{
				int addValue, addIndex;
				printf("Nhap vi tri muon them (tu 0 den %d): ", size);
				scanf("%d", &addIndex);
				if (addIndex < 0 || addIndex > size){
					printf("Vi tri khong hop le!\n");
				}else{
					printf("Nhap gia tri muon them: ");
					scanf("%d", &addValue);
					for (i = size; i > addIndex; i--){
						arr[i]=arr[i-1];
					}
					arr[addIndex]= addValue;
					size++;
					printf("Da them %d vao vi tri %d thanh cong!\n",addValue, addIndex);
				}
			}
		break;
		case 5:
			if(size == 0){
				printf ("Mang rong, khong co gi de xoa!\n");
			}else{
				int deleteIndex;
				printf("Nhap vi tri muon xoa(tu 0 - %d): ", size - 1);
				scanf("%d", &deleteIndex);
				if(deleteIndex < 0 || deleteIndex > size -1 ){
					printf("Vi tri khong hop le!\n");
				}else{
					for (i = deleteIndex; i < size - 1; i++ ){
						arr[i]=arr[i+1];
					}
					size--;
					printf("Da xoa phan tu tai vi tri %d thanh cong!\n", deleteIndex);
				}
			}
		break;
		case 6:
			if(size == 0){
				printf("Mang rong, khong co gi de cap nhat!\n");
			}else{
				int newValue, updateIndex;
				printf("Nhap vi tri muon cap nhat(tu 0 - %d): ", size - 1);
				scanf("%d", &updateIndex);
				if (updateIndex < 0 || updateIndex >= size){
					printf("Vi tri khong hop le!\n");
				}else{
					printf("Nhap gia tri moi cho arr[%d]: ", updateIndex);
					scanf("%d", &newValue);
					arr[updateIndex] = newValue;
					printf("Cap nhat phan tu %d vao vi tri %d thanh cong!\n", newValue, updateIndex);
				}
			}
		break;
		case 71:
			if(size == 0){
				printf("Mang rong, khong co gi de tim!\n");
			}else{
				int searchValue, found = 0;
				printf("Nhap gia tri muon tim(Linear Search):");
				scanf("%d", &searchValue);
				for (i = 0; i < size; i++){
					if(arr[i] == searchValue){
						printf("Tim thay phan tu %d tai vi tri %d!\n", searchValue, i);
						found = 1;
					}
				}
				if (found == 0){
					printf("Khong tim thay gia tri %d trong mang!\n", searchValue);
				}
			}
		break;
		case 72:
			if (size == 0) {
				printf("Mang rong, khong co gi de tim!\n");
		}else{
			printf("==> LUU Y: Chuc nang nay yeu cau mang phai duoc SAP XEP TANG DAN (chuc nang 81) de chay dung!\n");
			int searchValue, found = 0;
			int left = 0, right = size - 1;
			printf("Nhap gia tri muon tim(Binary Search): ");
			scanf("%d", &searchValue);
			while (left <= right){
				int mid = left + (right - left)	/ 2;
				if(arr[mid] == searchValue){
					printf("Tim thay %d tai vi tri %d!\n", searchValue, mid);
					found = 1;
				break;
				}
				else if (arr[mid] < searchValue){
					left = mid + 1;
				}
				else{
					right = mid -1;
				}
			}
			if (found == 0){
				printf("Khong tim thay gia tri %d trong mang!\n", searchValue);
				
			}
		}
		break;
		case 81:
			if (size == 0){
				printf("Mang rong khong co gi de sap xep!");
			}else {
				int j, temp;
				for (i = 0; i < size-1; i++){
					for(j = 0; j < size-1-i; j++){
						if(arr[j] > arr[j+1]){
							temp = arr[j];
							arr[j] = arr[j+1];
							arr[j+1] = temp;
						}
					}
				}
				printf("Da sap xep mang TANG DAN bang Bubble Sort.\n");
				printf("Chon chuc nang 2 (Hien thi mang) de xem ket qua.\n");
			}
			break;
		case 82:
			if (size == 0) {
				printf("Mang rong, khong co gi de sap xep!\n");
			} else {
				int j, temp;
				int maxIndex;
				for(i = 0; i < size - 1; i++){
					maxIndex = i;
					for ( j = i+1; j < size; j++){
						if(arr[j] > arr[maxIndex]){
							maxIndex = j;
						}
					}
					if(maxIndex != i){
						temp = arr[i];
						arr[i] = arr[maxIndex];
						arr[maxIndex] = temp;
					}
				}
				printf("Da sap xep mang GIAM DAN bang Selection Sort.\n");
				printf("Chon chuc nang 2 (Hien thi mang) de xem ket qua.\n");
		}
		break;
		case 9:
			if(size == 0){
				printf("Mang rong khong co gi de tinh!\n");
			}else{
				int min = arr[0];
				int max = arr[0];
				for (i = 1; i < size; i++){
					if(arr[i] < min){
						min = arr[i];
					}
					if(arr[i] > max){
						max = arr[i];
					}
				}
				printf("So lon nhat (Max) trong mang la: %d\n", max);
				printf("So nho nhat (Min) trong mang la: %d\n", min);
				printf("==> Hieu (Max - Min) la: %d\n", max - min);
			}
			break;		
		case 10:
			printf("Da thoat chuong trinh.\n");
			break;
		default:
			printf("Chuc nang khong hop le. Vui long nhap lua chon tu 1-10\n");
			break;
	}	
	}while (choice != 10);
	return 0;
}

