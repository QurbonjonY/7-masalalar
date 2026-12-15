#include<stdio.h>
int main (){

    int son , yuzlik , new , ikki_xona ;

    printf ("3 xonali sonni kiriting :");
    scanf ("%d",&son);

    yuzlik = son/100;
    ikki_xona = son - (yuzlik*100);
    new = ikki_xona * 10  + yuzlik ;
    printf("3 xonali sonning chap raqamini oxirga olib borganda = %d\n",new);

    return 0;
    


}