#include <stdio.h>
#include <stdlib>
int sq(int *p)
{
    return (*p) * (*p);
}
int main(){

    int dizi[] ={-1,1,3,5,7,9,11};
    int 
    int *p=dizi;
    printf("%d",*p++); // -1
     printf("%d",(*p)++);// 1
     printf("%d",*p); // 2 
     printf("%d",*++p); // 3    
    printf("%d",++(*p)); // 4 

    p = (int *)malloc(4*size(int));



}