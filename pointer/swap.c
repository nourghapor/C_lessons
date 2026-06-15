#include <stdio.h>

void swap(int *dizadres, int a , int b) {
    int temp; 
    temp = *dizadres[a];
    *diziadres[a]=*diziaderes[b];
    *dizadres[b]=temp;  
}

int main() {
    int x , y ;
    int dizi []={1,2,3,4,5};
    int *diziadres = dizi;
    printf("1. deger gir ");
    scanf("%d",&x);
    printf("2. deger gir ");
    scanf("%d",&y);
    printf("ilk deger ler %d %d",dizi[x],dizi[y]); 
    swap(diziadres, x , y);
    printf("son deger ler %d %d",dizi[x],dizi[y]);
    return 0;
}