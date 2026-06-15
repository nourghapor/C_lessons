#include <stdio.h>
#include "proje.h"
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
/*
 * @main Dosya adı
 * @description Programınızın açıklaması ne yaptığına dair.
 * @Proje 1
 * @10.12.2024
 * @MHD NOUREDDIN GHABBOUR mhd.ghabbour@stu.fsm.edu.tr
 */

int main(int argc, char *argv[])
{
    // birim olusturma
    Birim *birim1 = birimOlustur("Muhendislik", 10);
    Birim *birim2 = birimOlustur("Teknik Destek", 102);
    Birim *birim3 = birimOlustur("Yonetici", 100);
    Birim *birim4 = birimOlustur("Yazilim", 103);
    Birim *birim5 = birimOlustur("Seher", 104);
    Birim *birim6 = birimOlustur("ddd", 105);
    Calisan *calisan0 = calisanOlustur("Selim", "Husam", 101, 14999.0, 2007); // 1
    Calisan *calisan1 = calisanOlustur("Ahmet", "Kaya", 101, 12000.0, 2015);  // 2
    Calisan *calisan2 = calisanOlustur("Mehmet", "Yilmaz", 100, 11000.0, 2012); 
    Calisan *calisan3 = calisanOlustur("Ayse", "Demir", 101, 13000.0, 2018); // 3
    Calisan *calisan4 = calisanOlustur("Fatma", "Kara", 100, 14000.0, 2010); //B
    Calisan *calisan5 = calisanOlustur("Ali", "Celik", 100, 11500.0, 2019); // C
    Calisan *calisan6 = calisanOlustur("Zeynep", "sahin", 102, 12500.0, 2020);
    Calisan *calisan7 = calisanOlustur("Emre", "Kocel", 101, 11800.0, 2017); // 4
    Calisan *calisan11 = calisanOlustur("Ali", "Yilmaz", 103, 9500.0, 2018);
    Calisan *calisan10 = calisanOlustur("Fatma", "Demir", 104, 10700.0, 2019);
    Calisan *calisan8 = calisanOlustur("Elif", "Ozturk", 100, 13500.0, 2011); // D
    Calisan *calisan9 = calisanOlustur("Hakan", "Eren", 101, 14500.0, 2016); // 5
    // Birim *birimdizi[] ={birim1, birim2, birim5};
    printf("calisanlar  \n");
    birimYazdir(birim1);
    // calisanYazdir(calisan0);
    // birimdizisiYazdir(birimdizi);
    // DosyaOku(argv[1],argv[2]);
    // TumCalisanlariYazdir();
    // printf("calianlar  \n");
    // TumBirimleriYazdir();
    // dosyaYazdir(argv[1],argv[2]);
    // maasOrtalamsiHesapla(birim1);
    // OrtalamUstuMaas(birim1);
    // maasCheak(15000.00);
    // DosyaOku("Bilgiler.txt");
    // DosyaOku("bilgiler.txt");
    return 0;
}
