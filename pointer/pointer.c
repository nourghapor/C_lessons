#include <stdio.h>


void diziyazir(int dizi[], int boyut)
{
    printf("selam \n");
    for (int i = 0; i < 6; i++)
    {
        printf("%d",dizi[i]);
    }
}


int main()
{
    int dizi[]={1,2,3,4,5,6};
    int *pointer[] =dizi;
    int boyut=sizeof(dizi)/sizeof(dizi[0]);
    diziyazir(pointer,6);
    return 0;
}
