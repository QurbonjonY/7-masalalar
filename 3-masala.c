#include <stdio.h> 
int main (){


    float son1,son2,yigindi;

    printf (" 1-sonni kiriting :");
    scanf("%f", &son1);
    
    printf("2-sonni kiriting :");
    scanf("%f",&son2);

    yigindi = son1+son2;
    printf(" kiritilgan sonlar yigindisi = %0.2f\n",yigindi);
    return 0;
}


