typedef struct Calisan
{
    char *calisanAdi;             // Çalışanın adı
    char *calisanSoyadi;          // Çalışanın soyadı
    unsigned short int birimKodu; // Çalışanın ait olduğu birim kodu
    float maas;                   // Çalışanın maaşı
    int girisYili;                // Çalışanın işe giriş yılı
} Calisan;

// Birim yapisi
typedef struct Birim
{
    char *birimAdi;               // Birimin adı
    unsigned short int birimKodu; // Birim kodu
    Calisan *birimCalisanlar;     // Bu birimde çalışanların listesi
} Birim;

// Calisan yapisi

// 1. Fonksiyon
Birim *birimOlustur(char *BirimAdi, int BirimKodu);   
// 2. Fonksiyon
Calisan *calisanOlustur(char *calisanAdi, char *calisanSoyadi, unsigned short int BirimKodu, float maas, int girisyili);
// 3. Fonksiyon
void birimeEkle( Birim *yenibirim);
// 3. Fonksiyon
void calisanEkle(Calisan yeniCalisan);
// 4. Fonksiyon
void calisanYazdir(Calisan *calisan);
// 5. Fonksiyon
void birimYazdir(Birim *birim);
// 6.Fonksiyon
void birimdizisiYazdir(Birim * KbirimDizisi[]);
// 7. Fonksiyon
void maasOrtalamsiHesapla(Birim *birim);
// 8. Fonksiyon
void OrtalamUstuMaas(Birim *birim);
// 9.Fonksiyon
void enYuksekMaasBirim();
// 10.Fonksiyon
void maasCheak(float maas);
// 11.Fonksiyon
void dosyaYazdir();
// 12.Fonksiyon
 void DosyaOku();
 void  dizipoiner(Birim *birim);
// 13.Fonksiyon
Birim *birimbul(int GbirimKodu);
void TumBirimleriYazdir();

void TumCalisanlariYazdir();