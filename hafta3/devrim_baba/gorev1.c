#include <stdio.h>

int en_kucuk_bul(int dizi[], int adet){
    int min = 400;

 
    for(int i = 0; i< adet; i++) {
       if (dizi[i] >= 2 && dizi[i] <= 400){
           if (dizi[i] < min) {
               min = dizi[i];
           }
       }
    }
    return min;
}


int en_buyuk_bul(int dizi[], int adet) {
    int max = 2;

    for (int i = 0; i < adet; i++) {
        if (dizi[i] >= 2 && dizi[i] <= 400) {
            if (dizi[i] > max) {
                max = dizi[i];
            }
        }
    }

    return max;
}

float ortalama_bul(int dizi[], int adet){
    int toplam = 0;
    int sayac = 0;


    for (int i = 0; i< adet; i++){
        if (dizi[i] >=2 &&dizi [i] <= 400){
            toplam = toplam + dizi[i];
            sayac++;
        }
    }
    return (float)toplam / sayac;
}


int main() {

int mesafeler[10] = {15,20,35,42,50,65,80,450,1,300};
int min = en_kucuk_bul(mesafeler,10);
int max = en_buyuk_bul(mesafeler,10);
float ortalama = ortalama_bul(mesafeler,10);

printf("En kucuk mesafe: %d cm\n", min);
printf("En buyuk mesafe: %d cm\n", max);
printf("Ortalama mesafe: %.2f cm\n", ortalama);
    return 0 ;
}
