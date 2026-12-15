#include<stdio.h>
int main ()
{

    int son , birlik , onlik ;

    printf ("3 xonali sonni kiriting :");
    scanf("%d",&son);

    onlik = (son/10)%10;
    birlik = son % 10;
    printf("--%d-- --%d--\n", birlik , onlik);

    return 0 ;
    
}