
#include <stdio.h>
#include <math.h>
int power(int base , int exp);
int gcd(int a, int b)
{
    int ebob = 0;
    while (b != 0)
    {
        int ebob = b;
        b = a % b;
        a = ebob;
    }
    return ebob;
}

 int power(int base, int exp)
{
    int power = pow(base, exp);
    printf("%d",power);
}
