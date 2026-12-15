#include<stdio.h>
int main (){

    int son , yuzlik , birlik , onlik , new_son ;

    printf ("3 xonali son kiriting :");
    scanf ("%d", & son );

    yuzlik = son / 100 ;
    onlik = (son % 100)/10 ;
    birlik = son % 10 ;
   
    new_son = birlik * 100 + yuzlik * 10 + onlik ;

    printf ("%d",new_son);

    return 0 ;


}