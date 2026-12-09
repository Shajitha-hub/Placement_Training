#include<stdio.h>
int main(){
    float shopping_amount,discount_amount,discount_percentage;
    scanf("%f",&shopping_amount);
    if(shopping_amount<1000){
        discount_percentage=0;
        discount_amount=shopping_amount*0.00;
    }
    else if(shopping_amount<=1000 && shopping_amount<5000){
        discount_percentage=5;
        discount_amount=shopping_amount*0.05;
    }
    else if(shopping_amount<=5000 && shopping_amount>10000){
        discount_percentage=10;
        discount_amount=shopping_amount*0.10;
    }
    else{
        discount_percentage=20;
        discount_amount=shopping_amount*0.20;
    }
    printf("shopping amount: %.2f",shopping_amount);
    printf("discount percentage :%.2f",discount_percentage);
    printf("discount amount :%.2f",discount_amount);
    printf("final amount :%.2f",shopping_amount-discount_amount);
}