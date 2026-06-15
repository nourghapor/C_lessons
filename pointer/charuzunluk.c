#include <stdio.h>

void sayi(char * const iller[],int boyut){
    int uzunluk = 0 ;
    char *str;
    for (int i = 0 ; i < boyut; i++){
        str =iller[i];
        int size[boyut];
        while(*str!= '\0'){
            uzunluk++;
            str++;
        }

        size[i] = uzunluk ;
        printf("%s kelime ",iller[i]); 
        printf("%d. kelimenin uzunluğu : %d \n",i+1,uzunluk);
        uzunluk=0;
    }
}
int main(){
    char *il[20]={"Bursa" , "Sivas", "Bolu", "Denizli"};
    sayi(il,4);
}