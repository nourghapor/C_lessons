#include <stdio.h>
#include "mathlib.h"

int main()
{
    int a = 0, b = 0;
    printf("sayi gir :");
    scanf("%d", &a);
    printf("Taban gir :");
    scanf("%d", &b);
    printf("%d", gcd(a, b));
    
}