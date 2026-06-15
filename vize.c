#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
/* 20prg06.c: Kontrol ön işlemcilerinin kullanımı */


#if (__SIZEOF_INT__== 4)
    #define ISLETIM_SISTEMI "16 bitlik isletim sistemi."
#else
    #define ISLETIM_SISTEMI "32 bitlik isletim sistemi."
#endif

int main()
{
    int x=0,y=0;
    srand(time(0));
    printf("sayi gir");
    scanf("%d",&x);
    scanf("%d",&y);
    int ran= x+rand()%(y-x+1);
    printf("random : %d\n",ran);
    int n = 10 ;
    float toplam;
    float fak;
    for (size_t i = 1; i <=n; i++)
    {
        fak=1;
        for (size_t j = i; j > 0; j--)
        {
          fak*=j;
        }
        toplam += (i+((n-1)/fak));
    }
    printf("toplam = %.7f ",toplam);
    
return 0;
    
}