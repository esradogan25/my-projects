#include <stdio.h>
int main (){

    int note;
    int toplam;
    int ortalama;
    int n;
 

    toplam=0;
    ortalama=0;

    do{
    
    printf("Enter students numbers: ");
    scanf("%d",&n);   
    printf("Enter a note: ");
    scanf("%d",&note);
    
            toplam+=note;
            printf("Toplam: ", toplam);

    }while(n=30);
    
    ortalama=toplam/n;

   
    printf("Ortalama: ", ortalama);

    return 0;

}