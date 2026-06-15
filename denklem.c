#include <stdio.h>
#include <math.h>
int denklem(int a, int b, int c)
{
    int sonuc = pow(b, 2) - (4 * a * c);
    int kok1 = (b + sqrt(sonuc)) / (2 * a);
    int kok2 = (-b - sqrt(sonuc)) / (2 * a);
    printf("kok 1 %d \n", kok1);
    printf("kok 2 %d \n", kok2);
}