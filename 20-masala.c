#include<stdio.h>
int main (){

    int vaqt , soat , minut , sekund ;

    printf (" Vaqtni kiriting :");
    scanf("%d", & vaqt);

    soat = vaqt / 3600 ;
    minut = (vaqt % 3600) / 60 ;
    sekund = (vaqt % 3600) % 60;
    
    printf ("Berilgan vaqt ichida %d soat , %d minut va %d sekund bor !", soat ,minut, sekund);

    return 0 ;


}