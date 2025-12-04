# IR-Alici Verici-Kumanda-Seti-ile-LED-Yakma-Uygulamasi
Bu proje, IR (kızılötesi) kumanda kullanarak 3 adet LED’in kontrol edilmesini sağlar. IRremote kütüphanesi ile kumandadan alınan sinyaller okunur ve her tuşa göre farklı bir LED yanar.

# Arduino IR Kumanda ile LED Kontrolü

Bu proje, **IR (kızılötesi) kumanda** kullanarak 3 LED'i kontrol etmeyi sağlar. IRremote kütüphanesi ile kumandadan alınan sinyaller okunur ve her tuşa göre LED'ler farklı şekilde yanar.

## 🔧 Kullanılan Donanımlar

* Arduino Uno / Nano / Mega
* IR Alıcı (VS1838B vb.)
* 3 adet LED (kırmızı, sarı, mavi)
* 220Ω dirençler
* IR Kumanda

## 🎮 Kumanda Tuş İşlevleri

* **1 Tuşu:** Kırmızı LED yanar
* **2 Tuşu:** Sarı LED yanar
* **3 Tuşu:** Mavi LED yanar
* **OK Tuşu:** Tüm LED'ler yanar
* Diğer tuşlara basılırsa seri port ekranında uyarı mesajı gösterilir.

## 🧠 Kodun Çalışma Mantığı

1. IR alıcısı başlatılır.
2. Kumandadan bir tuş tespit edildiğinde ham IR kodu okunur.
3. switch-case yapısı ile gelen koda göre LED'ler açılır veya kapatılır.
4. `IrReceiver.resume()` ile alıcı bir sonraki komut için dinlemeye devam eder.

## 📁 Dosya İçeriği

Bu repository içinde:

* Arduino `.ino` dosyası
* Açıklama ve kullanım rehberi
  bulunmaktadır.

---

Bu dosya GitHub projenin README bölümü için uygundur. Daha fazla açıklama veya resim eklemek istersen düzenleyebilirim.
