#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float totalValue = 0.0;


    for (int i = 0; i < 5; i++) {
        printf("Enter details for product %d:\n", i + 1);

        printf("Name: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);

        printf("Price: ");
        scanf("%f", &products[i].price);

        printf("Quantity: ");
        scanf("%d", &products[i].quantity);
        getchar(); 

        printf("\n");
    }


    for (int i = 0; i < 5; i++) {
        totalValue += products[i].price * products[i].quantity;
    }

  
    printf("Total value of all products: $%.2f\n", totalValue);
 
    return 0;
}
