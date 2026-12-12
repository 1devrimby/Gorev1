# Gömülü Sistemler ve Register Seviyesi Programlama (Hafta 4)

**Hazırlayan:** Elif Alkan  
**Platform:** Arduino Uno (ATmega328P) — Register Seviyesi C/C++

---

## Proje Özeti ve Dosya Yapısı

Bu çalışmada Arduino hazır pin ve donanım fonksiyonları (`pinMode`, `digitalWrite`, `analogWrite`, `analogRead`, `attachInterrupt`) kullanılmadan, doğrudan ATmega328P mikrodenetleyicisinin register'ları (`DDRx`, `PORTx`, `TCCR1x`, `OCR1A`, `EICRA`, `EIMSK`, `ADMUX`, `ADCSRA`) ve bit düzeyinde işlemler (`<<`, `>>`, `&`, `|`, `~`) kullanılarak 4 aşamalı donanım kontrolü gerçekleştirilmiştir.

* **gorev1.c**: Bit manipülasyonu ve maskeleme işlemleri.
* **gorev2.ino**: Timer1 (8-bit Fast PWM) kullanılarak D9 (`PB1 / OC1A`) pini üzerinden LED parlaklık kontrolü ("Nefes Alan LED").
* **gorev3.ino**: D2 (`PD2 / INT0`) pini üzerinden dış kesme (External Interrupt) ile donanımsal Acil Durdurma (E-Stop) sistemi.
* **gorev4.ino**: A0 (`PC0`) kanalından 10-bit ADC okuması ile dinamik PWM hız/parlaklık kontrolü ve kesme tabanlı E-Stop entegrasyonu.

---

## Wokwi Simülasyon Bağlantıları

* **Görev 2 (Timer1 Fast PWM):** https://wokwi.com/projects/483027553264468993
* **Görev 3 (INT0 E-Stop Kesmesi):** https://wokwi.com/projects/483027810286246913
* **Görev 4 (ADC Hız Kontrolü + E-Stop):** https://wokwi.com/projects/483028609942069249

---

## Teknik Değerlendirme ve Hesaplamalar

### 1. Timer1 PWM Frekansı Hesabı
ATmega328P sistem saati 16 MHz, Timer1 modu **8-bit Fast PWM** (256 adım) ve ön bölücü (**Prescaler**) değeri 8 (`CS11 = 1`) olarak ayarlandığında üretilen PWM sinyalinin frekansı:

* **Formül:** f_PWM = f_CPU / (Prescaler x 256)
* **Hesaplama:** 16.000.000 / (8 x 256) = **7812.5 Hz**

### 2. Görev Döngüsü (Duty Cycle) Hesabı (`OCR1A = 64`)
8-bit çözünürlükte sayaç 0 ile 255 arasında toplam 256 adım sayar. Karşılaştırma register'ı `OCR1A = 64` değerine ayarlandığında sinyalin yüksek (HIGH) kalma oranı:

* **Formül:** Duty Cycle = (OCR1A / 256) x 100
* **Hesaplama:** (64 / 256) x 100 = **%25**

### 3. Kesme Değişkenlerinde `volatile` Anahtar Kelimesinin Önemi
Derleyici optimizasyon sırasında ana döngü (`loop`) içerisinde doğrudan değiştirilmeyen değişkenleri hız kazanmak amacıyla işlemci önbelleğinde tutabilir. Ancak `estopTetiklendi` gibi bir bayrak değişkeni ana akış dışında, donanımsal bir kesme servis rutini (`ISR`) tarafından anlık olarak değiştirilir. Değişkenin **`volatile`** tanımlanması, derleyiciye bu değerin her an dışarıdan değişebileceğini bildirerek önbellek optimizasyonunu devre dışı bırakır ve değerin her okumada doğrudan RAM üzerinden güncel haliyle alınmasını sağlar.

### 4. 10-Bit ADC Değerinin 8-Bit PWM Aralığına Ölçeklenmesi (`ADC = 512`)
ATmega328P ADC birimi 10-bit (0-1023), Timer1 8-bit Fast PWM birimi ise 8-bit (0-255) çözünürlükte çalışır. 10-bit veriyi 8-bit aralığa kayıpsız ölçeklemek için değer 4'e bölünür (2 bit sağa kaydırılır: `ADC >> 2`). Okunan ham ADC değeri 512 iken:

* **Hesaplama:** OCR1A = 512 >> 2 = 512 / 4 = **128** (Yaklaşık %50 görev döngüsüne karşılık gelir.)
