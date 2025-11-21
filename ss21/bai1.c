#include<stdio.h>
struct Car{
	char model[50];
	int year;
	float price;
};
int main(){
	struct Car myCar;
	printf("Nhap thong tin xe:\n");
	printf("Model: ");
	fgets(myCar.model, sizeof(myCar.model),stdin);
	myCar.model[strcspn(myCar.model,"\n")] = '\0';
	
	printf("Nam san xuat: ");
	scanf("%d",&myCar.year);
	
	printf("Gia xe (trieu): ");
	scanf("%f",&myCar.price);
	
	printf("==========TONG THONG TIN XE MYCAR==========\n");
	printf("Model       :%s\n",myCar.model);
	printf("Nam san xuat:%d\n",myCar.year);
	printf("Gia tien    :%.2f trieu\n",myCar.price);

return 0;
}

