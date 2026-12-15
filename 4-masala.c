#include<stdio.h>
int main (){

    int santimetr, metr;
    printf(" O'lchangan qiymatni kiriting :");
    scanf("%d",&santimetr);

    metr = santimetr / 100;

    printf("Kiritgan qiymatingiz = %d metrga \n", metr);
    return 0;
}