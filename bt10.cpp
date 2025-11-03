#include<stdio.h>
#include<math.h>
int main(){
	int n=100;
	int arr[n];
	do{
		printf("Nhap so nguyen tu trong mang: ");
		scanf("%d",&n);
		if(n<0||n>100){
			printf("Loi!\n");
		}
	}while(n<0||n>100);
	for(int i=0;i<n;i++){
		printf("arr[%d]=",i+1);
		scanf("%d",&arr[i]);
	}
	printf("Cac phan tu vua nhap: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	//De tim phan tu co so lan xuat hien nhieu nhat trong mang:
	//Dung 1 bien de luu so lan xuat hien nhieu nhat cua phan tu, cho = 0
	//Dung vong lap duyet qua tat ca cac phan tu
	//Tai moi vi tri lap, dem so lan xuat hien cua phan tu do den cuoi mang
	//So sanh lan xuat hien cua phan tu voi so lan xuat hien nhieu nhat
	int countMax = 0;
	int countElement;
	int positionMax;
	for(int i=0;i<n;i++){
		countElement = 1;
	for(int j=i+1; j<n;j++){
		if(arr[j]==arr[i]){
			countElement++;
		}
	}
	if(countMax<countElement){
		countMax = countElement;
	}
	if(countMax < countElement){
		countMax = countElement;
		positionMax = i;
	}
}
printf("\nPhan tu co so lan xuat hien nhieu nhat: ");
for(int i=0; i<n;i++){
	countElement = 1;
	for(int j=i+1;j<n;j++){
		if(arr[j]==arr[i]){
			countElement++;
		}
	}
	if(countMax ==countElement){
		printf("%d  ",arr[i]);
	}
}

return 0;
}

