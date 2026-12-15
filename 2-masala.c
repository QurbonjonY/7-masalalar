#include<stdio.h>
int main (){

    int son1,son2,yigindi;

    printf (" 1-sonni kiriting :");
    scanf("%d", &son1);

    printf("2-sonni kiriting :");
    scanf("%d",&son2);

    yigindi = son1+son2;
    printf(" kiritilgan sonlar yigindisi = %d\n",yigindi);
    return 0;
}