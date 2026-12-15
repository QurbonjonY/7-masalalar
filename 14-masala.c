#include<stdio.h>
int main (){

    int son , birlik , onlik , yuzlik , yigindi =0 ;

    printf ("3 xonali sonni kiriting :");
    scanf("%d",&son);

    yuzlik  = son / 100;
    onlik = (son/10)%10;
    birlik = son % 10;
    printf("--%d-- --%d-- --%d--\n", birlik , onlik, yuzlik);
    yigindi = yuzlik + onlik + birlik ;
    printf("3 xonali  sonning raqamlari yigindisi = %d\n",yigindi);

    return 0;
}