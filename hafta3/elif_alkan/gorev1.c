#include <stdio.h>

int enbuyuk(int mesafeler[], int size){
int big = 2;
for (int i = 0; i < size; i++) {
if (mesafeler[i] >= 2 && mesafeler[i] <= 400 && mesafeler[i] > big) {
big = mesafeler[i];
 }
 }
  return big;
}

int enkucuk(int mesafeler[], int size){
int kucuk=400;
for (int i = 0; i < size; i++) {
if (mesafeler[i] >= 2 && mesafeler[i] <= 400 && mesafeler[i] < kucuk) {
kucuk = mesafeler[i];
 }
 }
  return kucuk;
}

float ortalama(int mesafeler[], int size) {
    int toplam = 0;
    int sayac = 0;
    for (int i = 0; i < size; i++) {
        if (mesafeler[i] >= 2 && mesafeler[i] <= 400) {
            toplam += mesafeler[i];
            sayac++;
        }
    }
    return (float)toplam / sayac;


}

int main() {
    int mesafeler[10] = {0, 5, 40, 90, 120, 105, 205, 38, 76, 402};
 int size=10;



printf("En buyuk: %d, En kucuk: %d, Ortalama: %.2f\n", enbuyuk(mesafeler, size), enkucuk(mesafeler, size), ortalama(mesafeler, size));
return 0;
}
