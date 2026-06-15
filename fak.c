#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
int  fatkorial( int fak);
int fonksiyon (int sayiF);
int main()
{
    int Num;
    printf("N sayisini giriniz : ");
    scanf("%d",&Num);
    printf(" Sayi %d",fatkorial(Num));
    return 0;
}
   int  fatkorial( int fak)
{
    int sayi=fak;
    int basamak=0;
    int toplam=0;
    for (int i = 0; i<sayi; i++)
    {
        sayi/=10;       
        basamak=i;
    }
    printf("basamak sayisi %d \n",basamak);
    sayi=fak;
    for (int i = 0; i < basamak; i++)
    {
        printf("%d",sayi);
        toplam=toplam+fonksiyon(sayi%10);
        sayi%=10;
    }
    if (toplam==fak)
    {
        printf("true");
    }
    else{
        printf("else");
    }
    
    return 0;
}
int fonksiyon (int sayiF)
{
    int toplma=0;
    for (int i = 1; i < sayiF; i++)
    {
        printf("%d",toplma);
        toplma*=i;
    }
    
    return toplma;
}