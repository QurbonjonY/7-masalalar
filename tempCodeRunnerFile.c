#include<stdio.h>
int main (){

    int son1 , son2 , son3 , temp ;

    printf("1-sonni kiriting :\n");
    scanf("%d",&son1);

    printf("2-sonni kiriting :\n");
    scanf("%d",&son2);

    printf("3-sonni kiriting :\n");
    scanf("%d",&son3);

    temp = son1 ;
    son1 = son3 ;
    son3 = son2 ;
    son2 = temp ;

    printf("%d %d %d", son1 , son2 ,son3);

    return 0 ;



}