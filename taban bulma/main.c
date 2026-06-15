#include <stdio.h>

int Taban (int sayi , int taban,int toplam);

int main (){
    int toplam = 0 ;
    int sayi =0 , taban=0;
    printf("sayi gir :");
    scanf ("%d",&sayi);
    printf("Taban gir :");
    scanf ("%d",&taban);
    Taban(sayi,taban,toplam);
}

int Taban (int sayi , int taban, int toplam)
{
    
    if(sayi==0)
    {
        printf("%d",toplam);
        return 0;  
    }
    else
    {
        toplam=toplam +(sayi%taban);
        sayi=sayi/taban;
        return Taban(sayi,taban,toplam);

        
    }
}