
#include <stdio.h>
#include <math.h>
int fibonanci (long a)
{
    if(a>1){
        return fibonanci(a-2)+fibonanci(a-1);
    }
    else{
        return a;
    }
}

