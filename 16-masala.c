#include<stdio.h>
int main (){

    int son , birlik , onlik , yuzlik , new ;

    printf ("3 xonali sonni kiriting :");
    scanf("%d",&son);

    yuzlik  = son / 100;
    onlik = (son/10)%10;
    birlik = son % 10;
    printf("--%d-- --%d-- --%d--\n", birlik , onlik, yuzlik);
    

    new = onlik * 100 + yuzlik * 10 + birlik ;
    printf("3 xonali  sonning yuzlik va onlik raqamlari almashganda  = %d\n",new);

    return 0;
}