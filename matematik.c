#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
int  matematik( int N , int X);
int main()
{
    int Nnum , Xnum;
    printf("N sayisini giriniz : ");
    scanf("%d",&Nnum);
    printf("X sayisini giriniz : ");
    scanf("%d",&Xnum);
    printf(" Sayi %d",matematik(Nnum,Xnum));
    return 0;
}
   int  matematik( int N , int X)
{
    int Nsayisi = N, Xsayisi= X , us=1;
    int toplam=0;
    for (int i = 0; i < Nsayisi; i++)
    {
        if (i%2==0)
        {
            toplam=toplam+pow(Xsayisi,us);
        }
        else
        {
            
            toplam=toplam-pow(Xsayisi,us);
        }
        us+=2;
    
    }
    return toplam;
}