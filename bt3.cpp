#include<stdio.h>
#include<math.h>
int main(){
	int n=100;
	int arr[n];
	printf("Nhap so phan tu trong mang: ");
	scanf("%d",&n);
	do{
	if(n<0||n>100){
		printf("Loi!\n");
	}
}while(n<0||n>100);
    for(int i=0;i<n;i++){
    	printf("Nhap phan tu arr[%d]= ",i+1);
    	scanf("%d",&arr[i]);
	}
	printf("\nMang vua nhap la:\n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}

return 0;
}

