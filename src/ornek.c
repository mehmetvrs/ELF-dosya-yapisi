/*
 * Hazırlayan : Mehmet VURSAVUŞ (Öğrenci No: 264410065)
 * Dosya      : src/ornek.c
 * Amaç       : ELF (Executable and Linkable Format) dosya biçiminin başlık (header),
 *              bölüm (section) ve segment yapılarını readelf ile incelemek için
 *              farklı bellek bölgelerini (.text, .rodata, .data, .bss, .symtab)
 *              bilinçli olarak kullanan örnek C programı.
 */

#include <stdio.h>

/* 1. Salt okunur sabit veri -> .rodata bölümüne yerleşir */
const char PROJE_BASLIGI[] = "ELF Dosya Bicimi Analizi";
const int SURUM_NO = 1;

/* 2. İlk değer atanmış global değişkenler -> .data bölümüne yerleşir */
int baslangic_sayaci = 42;
int aktif_durum = 1;

/* 3. İlk değer atanmamış global dizi -> .bss bölümüne yerleşir (diskte yer kaplamaz, NOBITS) */
int veri_tamponu[64];

/* 4. Fonksiyon kodları (makine buyrukları) -> .text bölümüne yerleşir */
int kare_hesapla(int deger) {
    return deger * deger;
}

int main(void) {
    int sonuc = kare_hesapla(baslangic_sayaci);
    veri_tamponu[0] = sonuc;

    printf("[%s - v%d]\n", PROJE_BASLIGI, SURUM_NO);
    printf("Baslangic degeri: %d | Karesi: %d | Durum: %d\n",
           baslangic_sayaci, veri_tamponu[0], aktif_durum);

    return 0;
}
