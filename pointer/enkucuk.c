#include <stdio.h>
 int * enKucuk(int dizi[], int boyut){   
    int *enKucukS=&dizi[0];
    int kucuk = dizi[0];
    for (int i = 0; i < boyut; i++)
    {
        if(kucuk>dizi[i]){
            kucuk=dizi[i];
            enKucukS=&dizi[i];
        }
    }
    return enKucukS;
}

int strUzun (char * str){
    printf("%s",*str);
    int uzunluk =0;
    while(*str=!'\0')
    {
        printf("%d  \n",uzunluk);
        uzunluk++;        
        str++;
    }
    return uzunluk;
}

int main() {
    int dizi []={1,2,0,4,5};
    char kelime[] = "Selam Merhaba "; 
    printf("%d",strUzun(kelime));
    return 0;
}