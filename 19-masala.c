#include<stdio.h>
int main (){

    int vaqt , minut , soniya ;
    
    printf(" Vaqtni kiriting :\n");
    scanf ("%d",&vaqt);

    minut = vaqt / 60 ;
    soniya = vaqt % 60;

    printf("Kiritgan vaqtingiz ichida %d minut va %d sekund bor !", minut , soniya );

    return 0 ;

} 