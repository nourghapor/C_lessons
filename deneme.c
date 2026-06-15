#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int random1 ;
int main() {
    
}
int random1 (int x , int y ){
    int Max  = 20 , Min = 9 ;    
   
    int diff=Max- Min + 1 ;
   srand(time(NULL));
   int Rastgele=rand();
   
   Rastgele =(Rastgele%diff)+Min;
    
    printf("%d",Rastgele+Min);
    return Rastgele;
}
