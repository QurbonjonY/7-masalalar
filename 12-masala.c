#include<stdio.h>
int main (){

    int son , onlik , birlik , yigindi = 0;

    printf("Ikki xonali son kiriting :");
    scanf("%d", & son );

    birlik = son / 10 ;
    onlik = son % 10 ;
    yigindi = birlik + onlik ;

    printf ("Kiritilgan sonning raqamlari  yig'indisi = %d \n", yigindi );

    return 0;
}