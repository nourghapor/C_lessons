#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int random1;
int main()
{
    int max , min;
    printf("Max sayisini giriniz : ");
    scanf("%d",&max);
    printf("Max sayisini giriniz : ");
    scanf("%d",&min);
    printf(" Sayi %d",random1(min,max));
    return 0;
}
random1( int start , int end)
{
    int Max = end, Min = start;
    int diff = Max - Min + 1;
    srand(time(NULL));
    int Rastgele = rand();
    Rastgele = (Rastgele % diff) + Min;
    printf("%d", Rastgele);
    return Rastgele;
}