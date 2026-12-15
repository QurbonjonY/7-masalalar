#include<stdio.h>
int main (){

    int amount_of_milk, used , total;

    printf("Sutning miqdori:\n");
    scanf("%d",& amount_of_milk);

    printf("Kunlik necha litrdan ishlatilgan ?\n");
    scanf("%d",&used);

    printf("-----Necha kunga yetadi ?-----\n");

    total = amount_of_milk / used ;
    printf("Sut kunlik %d litrdan ishlatilsa %d kunga yetadi !\n", used , total);

    return 0 ;

}