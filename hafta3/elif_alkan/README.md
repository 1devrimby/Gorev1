# Hafta 3 Görevleri

## Görev 1 - Mesafe Dizisi
10 elemanlı dizide 2 cm'den küçük ve 400 cm'den büyük değerleri eleyerek hesaplama yaptım.
- En büyük mesafe: 205 cm
- En küçük mesafe: 5 cm
- Ortalama mesafe: 84.88 cm

## Görev 2 - Bit İşlemleri
- SET_BIT: İstenen biti 1 yapar.
- CLR_BIT: İstenen biti 0 yapar.
- TOGGLE_BIT: İstenen biti tersine çevirir.
- READ_BIT: İstenen biti okur.

**Test Çıktıları:**
- Başlangıç: 00000000 (0)
- LED ve Motor açık: 00000011 (3)
- E-Stop açık: 00000111 (7)
- Motor kapalı: 00000101 (5)
- LED toggle sonrası: 00000100 (4)

**Taşma (Overflow) Sorusu:**
`uint8_t` 8 bitlik olduğu için en fazla 255 değerini alır. C'de 255 + 1 yapıldığında taşma olur ve sonuç 0'a döner. Python'da sayı sınırı olmadığı için 255 + 1 sonucu 256 çıkar.

## Görev 3 - Arduino Register LED
`pinMode` ve `digitalWrite` kullanmadan `DDRB` ve `PORTB` register'ları ile D8 (PB0) pinine bağlı LED'i 500 ms aralıklarla yakıp söndürdüm.

- Wokwi Linki:https://wokwi.com/projects/482390566180500481
