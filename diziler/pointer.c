#include <stdio.h>
#include <stdlib.h>

// M satir N sütün
// 1 2 3  || 1 2 3 || 0 0  0 1  0 2  0 3 0 4 0 5 
// 4 5 6  || 4 5 6 || 1 0  1 1  1 2  1 3 1 4 1 5
// 1 2 3  || 1 2 3 ||
int **f(int **array , int M ,int N){
    int **dizi=array;
    int satir=0,sutun=0;
    dizi = (int *)realloc(array, (2*M)*sizeof(int *));
    for (size_t i = 0; i <N; i++)
    {
        /* code */
    }
    for (size_t i = 0; i <M*2; i++)
    {
        sutun=0;
        if (satir==M)
        {
            satir =0;
        }
        for (size_t j = 0; j <N*2; j++)
        {
            if (sutun==N)
            {
                sutun=0;
            }
            dizi[i][j]=array[satir][sutun];
        }        
    }
    for (size_t i = 0; i < 4; i++)
    {
        for(int j=0; j < 6 ; j++){
            printf("%d",*dizi[i][j]);
        }
        printf("\n");
    }    
    return dizi;
}

int main(){
    int dizi [2][3]= {
        {1,2,3},{4,5,6}
    };
    int *pointer = dizi;
    int **dizi =f(pointer,2,3);
    for (size_t i = 0; i < 4; i++)
    {
        for (size_t j = 0; j < 6; j++)
        {
            printf("%d",*pointer[i][j]);
        }
        printf("\n");
    }
    return 0 ;
    }
