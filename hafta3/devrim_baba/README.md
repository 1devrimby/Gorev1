# Hafta 3 - Gömülü C Görevleri

## Görev 1 - Mesafe Dizisi
10 elemanlı bir mesafe dizisi oluşturuldu. Dizideki 2 cm'den küçük ve 400 cm'den büyük değerler geçersiz kabul edildi.

- En küçük geçerli mesafe : 15 cm
- En büyük geçerli mesafe : 300 cm
- Ortalama mesafe : 75.88 cm

## Görev 2 - Bit ve Register Manipülasyonu

- SET_BIT: Belirtilen biti 1 yapar.
- CLR_BIT: Belirtilen biti 0 yapar.
- TOGGLE_BIT: Belirtilen bitin değerini tersine çevirir.
- READ_BIT: Belirtilen bitin değerini okur.

### Test Sonuçları

- Başlangıç değeri: 5
- SET_BIT sonrası: 7
- CLR_BIT sonrası: 3
- TOGGLE_BIT sonrası: 2
- READ_BIT sonucu: 1
- uint8_t ile 255 + 1 sonucu: 0

### Taşma (Overflow)

uint8_t 8 bitlik ve 0-255 arasında değer tutabilen bir veri tipidir. 255'e 1 eklendiğinde değer 0'a döner.

### Python ve C Karşılaştırması

C dilinde uint8_t değişkeni 8 bit olduğu için 255 + 1 işleminin sonucu 0 olur.

Python'da ise integer değişkenlerin böyle sabit bir 8 bit sınırı yoktur. Bu nedenle 255 + 1 işleminin sonucu 256 olur.

## Görev 3 - Arduino LED Kontrolü

Arduino Uno kullanılarak D8, D9, D10 ve D11 pinlerine dört LED bağlandı.

### Yapılan Çalışmalar
- DDRB register'ı kullanılarak PB0-PB3 pinleri çıkış olarak ayarlandı.
- PORTB kullanılarak dört LED aynı anda yakılıp söndürüldü.
- Bit kaydırma (<<) operatörü kullanılarak LED'ler sırayla yakıldı.
- LED sıralaması: 1 → 2 → 4 → 8

## Görev 4 - Buton Kontrolü

- Arduino Uno üzerinde D2, D3, D4 ve D5 pinlerine dört buton bağlandı.
- DDRD register'ı ile PD2-PD5 giriş olarak ayarlandı.
- PORTD kullanılarak dahili pull-up dirençleri etkinleştirildi.
- PIND kullanılarak butonların durumları okundu.
- Her buton kendisine karşılık gelen LED'i kontrol edecek şekilde ayarlandı.
- 20 ms gecikme ile debounce kontrolü yapıldı.
- Butona her basıldığında ilgili LED'in durumu değiştirildi.

- D2 Butonu >> D8 LED
- D3 Butonu >> D9 LED
- D4 Butonu >> D10 LED
- D5 Butonu >> D11 LED

## Wokwi Proje Linkleri

- Gorev 3 : https://wokwi.com/projects/482388447974541313
- Gorev 4 : https://wokwi.com/projects/482382359765412865
