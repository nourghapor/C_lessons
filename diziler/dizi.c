#include <stdio.h>
#include <stdbool.h>
#include <math.h>

int baskin(int sayidizisi[4][4]);
int main(){
   int matrix[4][4]={
    {8,1,3,-2},
    {-1,7,1,2},
    {3,0,-9,-2},
    {0,1,-3,5}
   };
   baskin(matrix);
}

int baskin(int sayidizisi[4][4]){
    int toplam =  0 ;
    int i =0 , j =0;
    for (i = 0; i < 4; i++)
    {
        toplam=0;
        for ( j = 0; j < 4; j++)
        {
            printf("%d , ",sayidizisi[i][j]);
            toplam+=abs(sayidizisi[i][j]);
            printf("%d\n", toplam);
        }
         toplam=toplam-abs(sayidizisi[i][i]); 
         printf("\n toplam : %d \n %d\n",toplam,sayidizisi[i][i]);       
        if (toplam>abs(sayidizisi[i][i]))
         {
            printf("%d",abs(sayidizisi[i][i]));
            printf("saglamıyor");
            return 0 ;
        }     
    }
        printf("saglıyor");
    return 0 ; 
}