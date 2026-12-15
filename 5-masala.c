#include<stdio.h>
int main (){

    int money,necha_kishiga;
    float  bir_kishi_uchun_money;


    printf("Summa kiriting :");
    scanf("%d", &money);
    printf("Necha kishiga taqsimlash kerak ?");
    scanf("%d",& necha_kishiga);

    bir_kishi_uchun_money = money / necha_kishiga ;
    printf("%0.2f\n", bir_kishi_uchun_money);
    return 0;

}