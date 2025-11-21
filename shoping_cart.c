#include <string.h>
#include <stdio.h>



int main(){

// SHOPING CART WITH BILLING.

    char name [30] = "";
    char product [30] = "";
    float product_price = '\0';
    int product_quantity = '\0';
    int total = '\0'; 

    printf("Welcome to the supermarket!\n");

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1 ] = '\0';

    printf("Welcome to our supermarket %s!!\n", name);

    printf("What do you want to buy: ");
    fgets(product, sizeof(product), stdin);
    product[strlen(product) - 1 ] = '\0';

    printf("How much does one %s cost: ", product);
    scanf(" %f", &product_price);

    printf("How many %ss do you want to buy: ", product);
    scanf(" %d", &product_quantity);

    total = product_price * product_quantity;

    printf("Your total is %d$ for %d %ss.", total, product_quantity, product);









}