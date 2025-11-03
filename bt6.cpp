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
	int x;
	printf("Nhap gia tri cua x: ");
	scanf("%d",&x);
	int found =0;
	for(int i=0;i<n;i++){
		if(x==arr[i]){
			found ++;
		}
	}
	if(found ==0){
		printf("Khong co gia tri %d trong mang!\n",x);
	}else{
		printf("\nPhan tu %d xuat hien %d lan trong mang",x,found);
		printf("\nCac vi tri xuat hien trong mang la: \n");
		for(int i=0;i<n;i++){
			if(x==arr[i]){
				printf("%d  ",i);
			}
		}
	}


return 0;
}

