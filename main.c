#include <stdio.h> // Standart giriþ/çýkýþ fonksiyonlarýný (printf, scanf) kullanmak için gerekli kütüphane

// Ana fonksiyon: Programýn çalýþmaya baþladýðý yer
int main() {
    // -----------------------------------------------------------
    // 1. DEÐÝÞKEN TANIMLAMALARI
    // float: Ondalýklý sayýlarý saklamak için kullanýlýr (yüzdelik deðerler ve oranlar için idealdir).
    // -----------------------------------------------------------
    float getiri;    // Yatýrýmýn getirisi (yüzde olarak girilecek)
    float risksiz;   // Risksiz faiz oraný (yüzde olarak girilecek)
    float sapma;     // Standart sapma (volatilite/risk, yüzde olarak girilecek)
    float sharpe;    // Hesaplanan Sharpe Oraný

    // -----------------------------------------------------------
    // 2. KULLANICIDAN GÝRÝÞ ALMA
    // printf: Ekrana çýktý yazdýrýr (kullanýcýya ne girmesi gerektiðini söyler).
    // scanf: Kullanýcýnýn klavyeden girdiði deðeri okur ve '&' iþareti ile belirtilen deðiþkene atar.
    // DÝKKAT: Orijinal koddaki hatalar burada düzeltildi. (Doðru deðiþkenlere atama yapýlýyor.)
    // -----------------------------------------------------------

    printf("Yatirim getirisini yuzde olarak giriniz: ");
    scanf("%f", &getiri); // Kullanýcý giriþi 'getiri' deðiþkenine atanýr

    printf("Risksiz faiz oranini yuzde olarak giriniz: ");
    scanf("%f", &risksiz); // Kullanýcý giriþi 'risksiz' deðiþkenine atanýr

    printf("Standart sapmayi yuzde olarak giriniz: ");
    scanf("%f", &sapma); // Kullanýcý giriþi 'sapma' deðiþkenine atanýr

    // -----------------------------------------------------------
    // 3. HESAPLAMALAR
    // -----------------------------------------------------------

    // Yüzdelik deðerleri ondalýða çeviriyoruz (Örn: 15 / 100 = 0.15)
    getiri /= 100;    // getiri = getiri / 100
    risksiz /= 100;   // risksiz = risksiz / 100
    sapma /= 100;     // sapma = sapma / 100

    // Sharpe Oraný Formülü: (Yatýrým Getirisi - Risksiz Oran) / Standart Sapma
    // Bu, alýnan risk baþýna elde edilen fazla getiriyi gösterir.
    if (sapma != 0) {
        sharpe = (getiri - risksiz) / sapma;
    } else {
        // Standart sapma (riskin) 0 olmasý durumunda bölme hatasýný önleriz.
        printf("\nHata: Standart sapma sifir olamaz. Hesaplama yapilamadi.\n");
        sharpe = 0; // Sharpe oranýný 0 olarak ayarla veya programý sonlandýr
    }
    
    // -----------------------------------------------------------
    // 4. SONUÇ ÇIKTISI
    // %.2f: float deðeri virgülden sonra iki basamak hassasiyetle yazdýrýr.
    // \n: Yeni bir satýra geçilmesini saðlar.
    // -----------------------------------------------------------

    printf("\n--- Hesaplama Sonucu ---\n");
    printf("Girilen Degerler (Ondalik): Getiri=%.4f, Risksiz=%.4f, Sapma=%.4f\n", getiri, risksiz, sapma);
    
    // Sharpe Oraný formülünü ve sonucu ekrana yazdýr
    printf("Sharpe Orani = (%.4f - %.4f) / %.4f = %.4f\n", 
           getiri, risksiz, sapma, sharpe);

    // -----------------------------------------------------------
    // 5. YORUMSAL DEÐERLENDÝRME
    // if/else if/else: Þartlý dallanma yapýsý. Koþullar doðruysa ilgili kod bloðunu çalýþtýrýr.
    // Standart finansal yorumlama kriterleri kullanýlýr.
    // -----------------------------------------------------------

    printf("\n--- Sharpe Orani Yorumu ---\n");
    if (sharpe < 1) {
        printf("Sharpe orani (%.2f) dusuk. Yatirim, riskine gore yeterli getiri saglamiyor.\n", sharpe);
    } 
    else if (sharpe < 2) {
        printf("Sharpe orani (%.2f) iyi. Kabul edilebilir risk-getiri dengesi.\n", sharpe);
    } 
    else if (sharpe < 3) {
        printf("Sharpe orani (%.2f) cok iyi. Mukemmel risk-getiri dengesine yakin.\n", sharpe);
    } 
    else { // Sharpe oraný 3 ve üzeriyse
        printf("Sharpe orani (%.2f) mukemmel! Yatirim, cok dusuk riskle yuksek getiri sagliyor.\n", sharpe);
    }
    
    // Programýn baþarýlý bir þekilde sonlandýðýný belirtir
    return 0; 
}
