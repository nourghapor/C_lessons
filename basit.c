#include <stdio.h>
#include <stdlib.h>

int* diziyap(int sayi) {
    int  dizi2[sayi];
   int *dizi = (int*)malloc(sayi * sizeof(int));    
    for (size_t i = 0; i < sayi; i++) {
        dizi[i] = rand() % 100;
        dizi2[i] = rand() % 100;
        printf("%d ", dizi2[i]);
    }
    int (*dizi3)[10]=dizi2;
    return dizi3;
}

int main() {
    int sayi; 
    printf("Sayi gir: ");
    scanf("%d", &sayi);
    int *dizi = diziyap(sayi);
    for (size_t i = 0; i < sayi; i++) {
        printf("%d. Sayi : %d\n", i + 1, dizi[i]);
    }
    free(dizi);
    return 0;
}
