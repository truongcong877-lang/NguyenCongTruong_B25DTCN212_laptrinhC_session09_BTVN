#include<stdio.h>
#include<math.h>
int main(){
	int n=100;
	int arr[n];
	do{
		printf("Nhap so phan tu trong mang: ");
		scanf("%d",&n);
		if(n<0||n>100){
			printf("Loi!\n");
		}
		
	}while(n<0||n>100);
	for(int i=0;i<n;i++){
		printf("arr[%d]=",i+1);
		scanf("%d",&arr[i]);
	}
	printf("Cac phan tu trong mang: \n");
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	double sum =0;
	for(int i=0;i<n;i++){
		sum += arr[i];
	}
	printf("\nGia tri trung binh cu mang :%.2lf",sum/n);


return 0;
}

