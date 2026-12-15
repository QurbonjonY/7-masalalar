#include<stdio.h>
int main (){


    int son , yuzlik ;
    
    printf (" 4 xonali son kiriting :\n");
    scanf("%d", & son );

    yuzlik = (son / 100 ) % 10 ;

    printf("Yuzlik raqam = %d\n", yuzlik);
}