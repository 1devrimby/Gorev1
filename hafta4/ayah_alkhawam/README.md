**GÖREV1: BİT MANİPÜLASYONU**
Hazır Arduino fonksiyonları yerine doğrudan register bit manipülasyonu (`|=`, `&= ~`, `1 << bit`) mantığını kurguladım ve pin/register seviyelerinde bit ayarlama ve temizleme işlemlerini uyguladım.

**GÖREV2:PWM ile "Nefes Alan" LED**
PB1 (D9) pinini çıkış olarak ayarlayıp TCCR1A ve TCCR1B register'larıyla Fast PWM modunu kurdum. delay() kullanmadan millis() ile zamanı kontrol edip OCR1A değerini kademeli artırıp azaltarak LED'e nefes alma efekti verdim.
* **Neden `delay()` yerine `millis()` kullandım?**
  `delay()` işlemciyi beklettiği için sistemin başka olaylara (örneğin ilerleyen aşamalardaki acil durdurma kontrolüne veya diğer görevlere) tepki vermesini geciktirir. `millis()` kullanarak geçen süreyi kontrol ettim ve `OCR1A` parlaklık değerini bloklamadan güncelledim.
* **Fast PWM ve `OCR1A` nasıl çalıştı?**
  `DDRB |= (1 << PB1);` ile `D9` (`PB1`) pinini çıkış yaptım, `TCCR1A` ve `TCCR1B` register'larıyla Fast PWM modunu ve saat bölmesini (`CS11`) ayarladım. `OCR1A` değerini artırıp azaltarak duty cycle'ı değiştirdim ve LED'de nefes alma
efekti elde ettim.

**GÖREV3: E-Stop Kesmesi**
PD2 (D2) pininde dahili pull-up'ı açıp EICRA ile düşen kenar tetiklemesini ayarladım, EIMSK ve sei() ile INT0 kesmesini aktif ettim. Butona bastığımda ISR(INT0_vect) içinde volatile estop_flag bayrağını 1 yaptım; loop() içinde bu
bayrağı yakalayıp OCR1A = 0 ile çıkışı kapattım, "E-STOP" yazdırdım ve while (1) {} ile sistemi kilitledim.
* **Bayrak (`estop_flag`) neden `volatile` olmalı?**
  Kesme rutini (`ISR`) ile ana döngü (`loop()`) arasında paylaşılan değişkenin derleyici tarafından register'da önbelleğe alınmasını önlemek ve her erişimde bellekten (`SRAM`) güncel değeri okumak için `volatile` tanımlanır.
* **`ISR` içinde neden uzun işlem yapılmaz?**
  Kesme rutini çalışırken diğer kesmelerin gecikmemesi, sistemin bloklanmaması ve `Serial` gibi yavaş/kesmeye bağlı işlemlerin sorun çıkarmaması için `ISR` kısa tutulur; yalnızca bayrak ayarlanır ve durdurma/yazdırma işlemleri `loop()` içinde gerçekleştirilir.

**GÖREV4:ADC ile Hız Ayarı**
ADMUX üzerinden referansı AVcc (REFS0) ve kanalı ADC0 (A0) seçtim, ADCSRA ile 128 prescaler ayarlayıp ADEN ile ADC'yi açtım. ADSC ile dönüşüm başlatıp bitmesini bekledikten sonra 10-bit ADC değerini (0–1023) okuyup seri monitörde 
potansyometreyi çevirdikçe değişimini doğruladım.

