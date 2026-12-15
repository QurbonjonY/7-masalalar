#include<stdio.h>
int main (){

    int sekund , minut ;

    printf (" Necha sekund kiritasiz ?\n");
    scanf ("%d",&sekund);

    minut = sekund / 60 ;
    printf("Kiritgan sekundingiz ichida %d to'liq minut bor ekan !\n",minut);

    return 0 ;
} 