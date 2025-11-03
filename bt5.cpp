#include<stdio.h>
#include<math.h>
int main(){
	int n=100;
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
    int totalEven = 0, totalOdd = 0;
    printf("\n\nCac so chan trong mang :");
    for(int i=0;i<n;i++){
    	if(arr[i] % 2==0){
    		printf("%d ",arr[i]);
    		totalEven++ ;
		}
	}
	printf("\nCac so le trong mang: ");
	for(int i = 0; i<n;i++){
		if(arr[i] % 2 !=0){
			printf("%d ",arr[i]);
			totalOdd++;
		}
	}
	printf("\nTong so chan = %d",totalEven);
	printf("\ntong so le = %d",totalOdd);

		
	
	
return 0;
}

