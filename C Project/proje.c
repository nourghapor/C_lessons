#include <stdio.h>
#include "proje.h"
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

Birim *BirimDizisi = NULL;
Calisan *CalisanDizi = NULL;
float BirimMaasOrtalamsi = 0;

Birim *birimOlustur(char *BirimAdi, int BirimKodu) // birim oluşturma fonksiyonu
{
    Birim *yeniBirim = (Birim *)malloc(sizeof(Birim));                    // yeni bir birim oluşturulur
    yeniBirim->birimAdi = (char *)malloc(30 * sizeof(char));              // yeni birim için ad alanı oluşturulur
    strcpy(yeniBirim->birimAdi, BirimAdi);                                // yeni birim için ad atanır
    yeniBirim->birimKodu = BirimKodu;                                     // yeni birim için kod atanır
    yeniBirim->birimCalisanlar = (Calisan *)malloc(20 * sizeof(Calisan)); // yeni birim için calisanlar listesi oluşturulur
    for (int i = 0; i < 20; i++)                                          // calisanlar listesindeki her bir eleman için
    {
        yeniBirim->birimCalisanlar[i] = (struct Calisan){0};
    }
    birimeEkle(yeniBirim); // yeni birim listeye ekleme
    return yeniBirim;
}

Calisan *calisanOlustur(char *calisanAdi, char *calisanSoyadi, unsigned short int BirimKodu, float maas, int girisyili) // calisan oluşturma fonksiyonu
{
    Calisan *yeniCalisan = (Calisan *)malloc(sizeof(Calisan));      // yeni bir calisan oluşturulur
    yeniCalisan->calisanAdi = (char *)malloc(20 * sizeof(char));    // yeni calisan için ad alanı oluşturulur
    yeniCalisan->calisanSoyadi = (char *)malloc(20 * sizeof(char)); // yeni calisan için soyad alanı oluşturulur
    strcpy(yeniCalisan->calisanAdi, calisanAdi);                    // yeni calisan için ad atanır
    strcpy(yeniCalisan->calisanSoyadi, calisanSoyadi);              // yeni calisan için soyad atanır
    yeniCalisan->birimKodu = BirimKodu;                             // yeni calisan için birim kodu atanır
    yeniCalisan->maas = maas;                                       // yeni calisan için maas atanır
    yeniCalisan->girisYili = girisyili;                             // yeni calisan için giris yili atanır
    calisanEkle(*yeniCalisan);                                      // yeni calisan listeye ekleme
    return yeniCalisan;
}

void birimeEkle(Birim *yenibirim) // birim dizisine birimleri ekler
{
    static int mevcutBirimSayisi = 0; // static değişken
    Birim *temp = realloc(BirimDizisi, (mevcutBirimSayisi + 1) * sizeof(Birim));
    if (temp == NULL)
    {
        printf("Bellek tahsis edilemedi.\n");
        return;
    }
    BirimDizisi = temp;                            // Tahsis basarılıysa temp'i kullan
    (BirimDizisi)[mevcutBirimSayisi] = *yenibirim; // Yeni birimi ekle
    mevcutBirimSayisi++;                           // Birim sayısını arttır
}

Birim *birimbul(int GbirimKodu) // birim bulma fonksiyonu
{
    for (int i = 0; BirimDizisi[i].birimAdi != NULL; i++) // listede her bir eleman için
    {
        if (BirimDizisi[i].birimKodu == GbirimKodu) // eleman için kod ile girilen kod eşleşirse
        {
            return &BirimDizisi[i]; // eleman döndürülür
        }
    }
    printf("Birim bulunamadi \n"); // eleman null ise
    return NULL;
}

void calisanEkle(Calisan yeniCalisan) // calisan listesine calisan ekler
{
    // calisan dizisine ekler
    static int mevcutCalisanSayisi = 0;                                              // static değişken liste Sayisi
    CalisanDizi = realloc(CalisanDizi, (mevcutCalisanSayisi + 1) * sizeof(Calisan)); // liste büyütülür
    CalisanDizi[mevcutCalisanSayisi] = yeniCalisan;                                  // yeni calisan eklendi
    mevcutCalisanSayisi++;                                                           // liste sayisi artar
    // birim Calisaninin listesine ekler
    Birim *Cbirim = birimbul(yeniCalisan.birimKodu); // calisanin birimini bulur
    if (Cbirim == NULL)                              // calisanin birimini bulamazsa
    {
        printf("Birim Bulunamadi Calisan Adi : %s birime eklenmedi birim kodu :  %d \n",yeniCalisan.calisanAdi, yeniCalisan.birimKodu);
        return;
    }
    else
        for (int i = 0; i < 20 && Cbirim->birimCalisanlar[i].calisanAdi == NULL; i++) // birim Calisaninin listesindeki her bir eleman için
        {
            Cbirim->birimCalisanlar[i] = yeniCalisan; // calisan eklendi
            return;
        }
    printf(" Birim dolu. Calisan eklenemedi. Birim Adi : %s \n", Cbirim->birimAdi); // birim dolu ise
}

void calisanYazdir(Calisan *calisan) // Calisanın Adi ni Soyadini Massini  giriş yilini ve birim Kodunui yazdirir
{
    printf("\nCalisan Adi:%s     Calisan SoyadAdi:%s     Calisan Maasi:%.2f     Calisan Giris Yili:%i     Calisan Birim Kodu:%i \n", calisan->calisanAdi, calisan->calisanSoyadi, calisan->maas, calisan->girisYili, calisan->birimKodu);
}

void birimYazdir(Birim *birim) // birim adini  birim kodunu ve  birim Calisanları yazdirir
{
    printf("\n Birim Adi :%s \n", birim->birimAdi);                    // Birim Adini yazar
    printf(" Birim Kod : %i \n", birim->birimKodu);                    // Birim Kodunu yazar
    printf(" Calisanlar :");                                           // Calisanlar yazdirir
    for (int i = 0; birim->birimCalisanlar[i].calisanAdi != NULL; i++) // Calisanlarin Adini kontrol eder eğer çalışanların içi boş ise döngüden çıkılır
    {
        calisanYazdir(&(birim->birimCalisanlar[i])); // calianın bilgisni yazan fonkisyona gönderir
    }
}

void birimdizisiYazdir(Birim *KbirimDizisi[]) // Birim listesini yazdirir
{
    for (int i = 0; KbirimDizisi[i]->birimAdi != NULL; i++) // Birim listesindeki her bir eleman için
    {
        birimYazdir(KbirimDizisi[i]); // birimlerin bilgilerini yazdır
    }
}

void maasOrtalamsiHesapla(Birim *birim) // gonderilen birimin maas ortalamsini hesaplar ve yazdirir
{
    float toplam = 0;
    int sayac = 0;
    for (int i = 0;; i++)
    {
        if (birim->birimCalisanlar[i].calisanAdi != NULL)
        {
            sayac++;
            toplam += birim->birimCalisanlar[i].maas;
        }
        else
        {
            break;
        }
    }
    BirimMaasOrtalamsi = toplam / sayac; // maas ortalamasi hesaplanir ve farklı fonkisyonlarda kullanmak için degiskene tanimlanir
    printf(" \n %s birimin Maas ortalamsi : %.2f \n", birim->birimAdi, (toplam / sayac));
}
void OrtalamUstuMaas(Birim *birim) // Birimin içinde Ortalama Ustunde Maas alan elemanlari gösteririr
{
    maasOrtalamsiHesapla(birim);                                       // birimin Ortalama maas hesabi
    for (int i = 0; birim->birimCalisanlar[i].calisanAdi != NULL; i++) // Birim Calisanlarinin her birini kontrol eder
    {
        if (birim->birimCalisanlar[i].maas > BirimMaasOrtalamsi) // Birim Calisanlarinin maaslarini kontrol eder
        {
            calisanYazdir(&(birim->birimCalisanlar[i])); // calisanin bilgilerini yazdirir
        }
    }
}
void enYuksekMaasBirim() // her birimin en yuksek maas alan calisanini bulur
{
    int temp = 0;                                         // en yuksek maas alan calisanin maasini tutan degisken
    int x = 0;                                            // calisinin indexini tutan degisken
    for (int i = 0; BirimDizisi[i].birimAdi != NULL; i++) // her birimin calisanlarini kontrol eder
    {
        printf("%s \n", BirimDizisi[i].birimAdi);
        for (int j = 0; BirimDizisi[i].birimCalisanlar[j].calisanAdi != NULL; j++) // her birimin calisanlarini kontrol eder
        {
            if (BirimDizisi[i].birimCalisanlar[j].maas > temp) // calisanin maasini kontrol eder
            {
                temp = BirimDizisi[i].birimCalisanlar[j].maas; // en yuksek maas alan calisanin maasini degiskenine atar
                x = j;                                         // calisanin indexini degiskenine atar
            }
        }
        printf(" %s Birimin En yuksek Maas alan Calisani", BirimDizisi[i].birimAdi); // calisanin bilgilerini yazdirir
        calisanYazdir(&(BirimDizisi[i].birimCalisanlar[x]));                         // calisanin bilgilerini yazdirir
        temp = 0;                                                                    // degiskeni sifirlar
        x = 0;                                                                       // degiskeni sifirlar
    }
}

void maasCheak(float Cmaas) // gonderilen maas ile calisanin maasini karsilastirir
{
    int sene;                                               // calistigi seneyi sayisini tutan degisken
    for (int i = 0; CalisanDizi[i].calisanAdi != NULL; i++) // calisanlarin bilgilerini kontrol eder
    {
        sene = 2024 - CalisanDizi[i].girisYili;       // calistigi seneyi hesaplamak için yarar
        if (sene > 10 && CalisanDizi[i].maas < Cmaas) // calisanin maasini kontrol eder ve calistigi seneyi kontrol eder
        {
            printf("%s calisaninin maasi %.2f  den %.2f 'e guncellendi", CalisanDizi[i].calisanAdi, CalisanDizi[i].maas, Cmaas); // calisanin maasi guncellendi
            CalisanDizi[i].maas = Cmaas;                                                                                         // calisanin maasi guncellendi
            printf("\n");
        }
    }
}
void TumBirimleriYazdir() // tum birimlerin bilgileri yazdirir
{
    for (int i = 0; BirimDizisi[i].birimAdi != NULL; i++)
    {
        birimYazdir(&BirimDizisi[i]);
    }
}
void TumCalisanlariYazdir() // tum calisanlarin bilgileri yazdirir
{
    for (int i = 0; CalisanDizi[i].calisanAdi != NULL; i++)
    {
        calisanYazdir(&CalisanDizi[i]);
    }
}
void dosyaYazdir(char *calisanAdi, char *BirimlerAdi)
{
    FILE *Cdosya = fopen(calisanAdi, "w");
    if (Cdosya == NULL)
    {
        printf("Calisanlar Dosyasi acilmadi");
        return;
    }
    for (int i = 0; CalisanDizi[i].calisanAdi != NULL; i++)
    {
        fprintf(Cdosya, "Calisan Adi: %s\t ", CalisanDizi[i].calisanAdi);
        fprintf(Cdosya, "Calisan Soyadi: %s \t", CalisanDizi[i].calisanSoyadi);
        fprintf(Cdosya, "Birim Kodu: %d \t", CalisanDizi[i].birimKodu);
        fprintf(Cdosya, "Calisan Giris Yili: %d \t", CalisanDizi[i].girisYili);
        fprintf(Cdosya, "Calisan Maas: %.2f \n", CalisanDizi[i].maas);
        fprintf(Cdosya, "----------------------------------\n");
    }
    fclose(Cdosya);
    FILE *Bdosya = fopen(BirimlerAdi, "w");
    if (Bdosya == NULL)
    {
        printf(" Birimler Dosyasi acilmadi");
        return;
    }
    for (int i = 0; BirimDizisi[i].birimAdi != NULL; i++)
    {
        Birim Ybirim = BirimDizisi[i];
        fprintf(Bdosya, "Birim Adi: %s\t ", Ybirim.birimAdi);
        fprintf(Bdosya, "Birim Kodu: %d \t", Ybirim.birimKodu);
        fprintf(Bdosya, "\n----------------------------------\n");
    }

    fclose(Bdosya);
    printf("Birim ve Calisan bilgileri Bilgiler dosyasina yazildi.\n");
}

void DosyaOku(char *CalisanlarDosyasi, char *BirimlerDosyasi)
{
    Calisan *calisan;
    Birim *birim;
    char buffer[1024];
    char ad[50], soyad[50];
    unsigned short int birimKodu;
    int girisYili;
    float maas;
    char satir[100];
    char birimAdi[30];
    int BiriminKodu;
    FILE *Cdosya = fopen(CalisanlarDosyasi, "r"); // Çalışanlar dosyasını aç
    if (Cdosya == NULL)
    {
        printf("Dosya Acilmadi.\n");
        return;
    }
    printf("Dosyadan okunan veriler:\n");
    while (fgets(buffer, sizeof(buffer), Cdosya))
    {
        // Satırın başında "Calisan Adi:" olup olmadığını kontrol edin
        if (sscanf(buffer, "Calisan Adi: %49[^\n]", ad) == 1)
        {
            // Çalışanın adını okudu
        }
        else if (sscanf(buffer, "Calisan Soyadi: %49[^\n]", soyad) == 1)
        {
            // Çalışanın soyadını okudu
        }
        else if (sscanf(buffer, "Birim Kodu: %d", &birimKodu) == 1)
        {
            // Birim kodunu okudu
        }
        else if (sscanf(buffer, "Calisan Giris Yili: %d", &girisYili) == 1)
        {
            // Çalışanın giriş yılını okudu
        }
        else if (sscanf(buffer, "Calisan Maas: %f", &maas) == 1)
        {
            // Çalışanın maaşını okudu
            // Çalışan oluştur
            calisan = calisanOlustur(ad, soyad, birimKodu, maas, girisYili);
            // Çalışan bilgilerini yazdır
            calisanYazdir(calisan);
        }
    }
    fclose(Cdosya); // Çalışanlar dosyasını kapat
    FILE *Bdosya = fopen(BirimlerDosyasi, "r"); // Birimler dosyasını aç
    if (Bdosya == NULL)
    {
        printf("Birimler Dosyasi acilmadi \n");
        return;
    }
    while (fgets(satir, sizeof(satir), Bdosya) != NULL)
    {
        if (sscanf(satir, "Birim Adi: %29[^\n]", birimAdi) == 1)
        {
            printf("birim adi %s \n", birimAdi); // Birim adını yazdır
        }
        else if (sscanf(satir, "Birim Kodu: %d", &BiriminKodu) == 1)
        {
            // Birim oluştur
            birim = birimOlustur(birimAdi, BiriminKodu);
            // Birim bilgilerini yazdır
            birimYazdir(birim);
        }
    }
    fclose(Bdosya); // Birimler dosyasını kapat
}
