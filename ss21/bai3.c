#include<stdio.h>

struct Address {
	char street[100];
	char city[50];
	int zip;
};
struct Person{
	char name[50];
	int age;
	struct Address address;
};
int main(){
	struct Person person1;
	strcpy(person1.name,"NGUYEN VAN A");
	person1.age = 20;
	strcpy(person1.address.street,"PTIT");
	strcpy(person1.address.city,"Ha Noi");
	person1.address.zip = 360000;
	
	printf("===== THONG TIN CA NHAN =====\n");
    printf("Ten: %s\n", person1.name);
    printf("Tuoi: %d\n", person1.age);

    printf("\n===== DIA CHI =====\n");
    printf("Duong: %s\n", person1.address.street);
    printf("Thanh pho: %s\n", person1.address.city);
    printf("Ma buu dien: %d\n", person1.address.zip);

return 0;
}

