#include<stdio.h>
#include<math.h>
int main(){
	int n =100;
	int arr[n];
    do{
    	printf("Nhap so phan tu trong mang: ");
    	scanf("%d",&n);
    	if(n<0 || n >100){
    		printf("Loi!\n");
    		return 0;
		}
	}while(n<0 ||n >100);
	for(int i = 0; i< n;i++){
		printf("Nhap phan tu arr[%d]=",i+1);
		scanf("%d",&arr[i]);
	}
	printf("Mang vua nhap: \n");
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	int i = 0, j = n - 1;
	int temp;
	while(i<j){
		temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
		i++;
		j--;
	}
	printf("\n\nMang sau khi dao nguoc: \n");
	for(int i = 0; i<n;i++){
		printf("%d  ",arr[i]);
	}
return 0;
}

