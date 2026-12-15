#include<stdio.h>
int main (){

    int son1, son2 , yordamchi=0;
    printf("Birinchi sonni kiriting :\n");
    scanf("%d", &son1);

    printf("Ikkinchi sonni kiriting :\n");
    scanf("%d",&son2);
    printf("1-son = %d 2-son = %d\n", son1 , son2);

    yordamchi = son1;
    son1 = son2;
    son2 = yordamchi ;
    printf(" Birinchi son = %d Ikkinchi son = %d\n", son1 , son2 );
    return 0;
}