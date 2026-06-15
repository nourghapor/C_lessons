#include <stdio.h>
#include <stdlib.h>

char** diziayir(char * string, char ayrac) {
    int sayac= 0; 
    for (size_t i = 0; string[i] != '\0'; i++)
    {
        if (string[i]==ayrac)
        {
            sayac++;
        }
    }
    
    char ** diziayir =  (char **)malloc(sayac * sizeof(char *));
    for (size_t i = 0; i <sayac; i++)
    {
        diziayir[i]= (char *)malloc(100 * sizeof(char));
    }
    return dizi3;
}

int main() {
    char string[] = "Merhaba, ben bir stringim var."; 
    char ayrac = ' ';
        char **diziayir = diziayir(string, ayrac);

   return 0;
}
