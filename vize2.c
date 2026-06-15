#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

int sayi(int x,int y) {
    // 3 5 3^1 - 3^3 + 3^5 - 3^7 + 3^9 
    // 1 3^1 =3
    // 2 =3^3 = -27
    // 3 =3^5 = +243
    // 4 =3^7 = -2187
    // 5 =3^9 = +19683
    
    static int us=1;
    static int sayac=0;
    static int toplam=0;
    printf("%f \n",pow(x,us));
    printf("%d \n",pow(x,us));
    if (y!=0)
    {   
        if (sayac%2 ==0)
        {
            toplam+=pow(x,us);
        }
        else
        {
            toplam-=pow(x,us);
        }
        sayac++;
        us +=2;
        return sayi(x,y-1);
    }
    else
    {
        return toplam;
    }
}
/*
    145 = 5 


*/
bool fak(int x){
    int temp =x;
    static int toplam=0;
    int hane=0;
    int sayi=1;
    if (temp !=0)
    {   
        hane= temp%10;
        temp/=10;
        if (hane != 0)
        {
        
        for (size_t i = 1; i <=hane; i++)
        {
            
            sayi=sayi * i;
            printf("%d",sayi);
        }     
        toplam +=sayi;
        }
        printf("toplam %d \n",toplam);
        fak(temp);
    }
    else{
        return toplam;
    }

}
int main(){

    int array2[ 2 ][ 3 ] = { {1, 2, 3}, {4, 5 }};
    printf("sayi %d \n",array2[1][2]); 
    for (size_t i = 0; i < 2; i++)
    {
        for (size_t j = 0; j < 3; j++)
        {
               printf(" array %d \n",array2[i][j]);
    
        }
        
    }
    
    //bool s = fak(40585);   
    bool s;
    if (s==1)
    {
        printf("sayilar eşit");
    }
    else{
        printf("sayilar eşit degil");
    }
    
}