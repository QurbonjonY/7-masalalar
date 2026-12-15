#include<stdio.h>
int main (){
    
    int cost, quantity , total_amount;
    
    printf("Assalomu alaykum, sizlarda non narxi qancha ?\n");
    scanf("%d",& cost);
    printf("Xurmatli mijoz bizda non narxi = %d\n",cost);

    printf("Sizga nechta non kerak xurmatli mijoz ?\n");
    scanf("%d",&quantity);

    total_amount = cost * quantity;
    printf("Sizdan %d ming bo'ldi !\n",total_amount);

}