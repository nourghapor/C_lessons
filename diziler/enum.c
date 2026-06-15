#include <stdio.h>

enum Turadi {POP=1 , ROCK , KLASIK , ARABESK};
 struct sarki
 {
   char sarkiadi ;
   char sarkici ;
   short yil ;
   enum Turadi sarkituru ;
 };


struct  sarki bilgial()
{
    struct sarki yenisarki;
    int Ktur=0;
    printf("sarki adi girtiniz ");
    scanf(" %c"&yenisarki.sarkiadi);
    
    yenisarki.sarkituru=Ktur;
}
struct  printsarki
{
    
};
int main(){
    struct sarki sarki1;
 

}