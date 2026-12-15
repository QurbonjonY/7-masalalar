#include<stdio.h>
int main (){
    int A , B , necha_marta_joylashgan;
    printf("A sonini kiriting :");
    scanf("%d",&A);

    printf("B sonini kiriting :");
    scanf("%d",& B);
    if(A>B){
        necha_marta_joylashgan = A/B;
        printf("A kesmada B kesma %d marta joylashadi\n",necha_marta_joylashgan);
    
    }
    else if(A<B){

        necha_marta_joylashgan = B/A;
        printf("B kesmada A kesma %d marta joylashadi\n",necha_marta_joylashgan);

    }
    return 0;
}