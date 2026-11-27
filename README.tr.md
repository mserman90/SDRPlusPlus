# SDR++, Gereksiz Yüklerden Arındırılmış SDR Yazılımı<br>

<div align="center">

**Dil / Language:** [Türkçe](README.tr.md) | [English](readme.md)

</div>

![Ekran Görüntüsü](https://i.imgur.com/Ter2MQJ.png)
SDR++, gereksiz yüklerden arındırılmış, hafif ve kullanımı kolay olmayı hedefleyen, açık kaynaklı ve platformlar arası bir SDR (Yazılım Tanımlı Radyo) yazılımıdır.

![Build](https://github.com/AlexandreRouma/SDRPlusPlus/workflows/Build%20Binaries/badge.svg)

* [Patreon](https://patreon.com/ryzerth)
* [Discord Sunucusu](https://discord.gg/aFgWjyD)
* [Reddit](https://www.reddit.com/r/sdrpp/)
* IRC: `#sdrpp` ([libera.chat](https://libera.chat)) __**ARTIK AKTİF DEĞİL, DISCORD'A KATILIN**__

## Özellikler

* Çoklu VFO desteği
* Geniş donanım desteği (hem SoapySDR hem de özel modüller üzerinden)
* SIMD hızlandırmalı DSP (Sayısal Sinyal İşleme)
* Platformlar arası çalışma (Windows, Linux, MacOS ve BSD)
* Mümkün olduğunda tam şelale (waterfall) güncellemesi; sinyaller arasında gezinmeyi kolaylaştırır ve hızlandırır
* Modüler mimari (kendi eklentilerinizi kolayca yazın)
* **Çoklu Dil Desteği (Türkçe & İngilizce - Varsayılan Dil: Türkçe)**

## Dil Seçimi (Language Selection)

SDR++ arayüzünde varsayılan dil **Türkçe** olarak ayarlanmıştır. Dili değiştirmek için:
1. Sol menüden **Görünüm** (Display) menüsünü açın.
2. **Dil** (Language) açılır kutusundan **Türkçe** veya **English** seçeneğini belirleyin.
3. Arayüz metinleri anında seçilen dile güncellenir.
4. Tercihiniz `config.json` dosyasında saklanır ve bir sonraki açılışta hatırlanır.

---

# Kurulum

## Gecelik Sürümler (Nightly Builds)

Gecelik derlemeler en yeni özellikleri ve hata düzeltmelerini içerir. Genellikle [resmi sürümler](https://github.com/AlexandreRouma/SDRPlusPlus/releases) kadar kararlıdır ve koda bir değişiklik gönderildikten dakikalar veya saatler sonra kullanıma sunulur.

Gecelik sürümleri [buradan](https://www.sdrpp.org/nightly) indirebilirsiniz. Sizi GitHub'daki en son gecelik sürüme yönlendirecektir; "Artifacts" bölümüne inin ve işletim sisteminize uygun sürüme tıklayın.

*Not: Dosyaların indirilebilmesi için GitHub oturumunuzun açık olması gerekir.*

## Windows

[Sürümler sayfasından](https://github.com/AlexandreRouma/SDRPlusPlus/releases) en son sürümü indirin ve istediğiniz bir klasöre çıkartın.

Masaüstü kısayolu oluşturmak için exe dosyasına sağ tıklayıp `Gönder -> Masaüstü (kısayol oluştur)` seçeneğini kullanabilirsiniz.

## Linux

### Debian Tabanlı (Ubuntu, Mint vb.)

**Uyarı: Paket yöneticisindeki `sdrpp` paketini KULLANMAYINIZ.** Bu paket eksiktir ve resmi veya harici modüllerle uyumsuzdur.

[Sürümler sayfasından](https://github.com/AlexandreRouma/SDRPlusPlus/releases) en son sürümü indirin ve klasöre çıkartın.

Ardından apt ile kurun:

```sh
sudo apt install path/to/the/sdrpp_debian_amd64.deb
```

**ÖNEMLİ: SDR donanımınızın sürücülerini kurmanız gerekir. Dağıtımınız için üreticinizin yönergelerini izleyin.**

### Arch Tabanlı

Aşağıdaki talimatları izleyerek kaynaktan derleyin.

**UYARI: `sdrpp-git` AUR paketi artık resmi değildir, kullanılması önerilmez.**

### Diğer Dağıtımlar

Diğer dağıtımlar için hazır paket bulunmamaktadır; [kaynaktan derleme](https://github.com/AlexandreRouma/SDRPlusPlus#building-on-linux--bsd) adımlarını izleyebilirsiniz.

## MacOS

En son [gecelik derlemeden](https://www.sdrpp.org/nightly) uygulama paketini (.app bundle) indirin.

## BSD

Şu anda resmi BSD paketi bulunmamaktadır. Kaynaktan derleme talimatları için [Linux / BSD Üzerinde Derleme](https://github.com/AlexandreRouma/SDRPlusPlus#building-on-linux--bsd) bölümüne bakın.

---

# Windows Üzerinde Derleme

Platformlar arası tutarlı bir geliştirme deneyimi sunması ve CMake ile komut satırından derlenebilmesi için tercih edilen IDE [VS Code](https://code.visualstudio.com/)'dur.

## Bağımlılıkların Kurulması

* [cmake](https://cmake.org)
* [vcpkg](https://vcpkg.io)
* [PothosSDR](https://github.com/pothosware/PothosSDR) (Çoğu SDR için kütüphaneleri kurar. `C:/Program Files/PothosSDR` yoluna kurulmalıdır)
* [RtAudio](https://www.music.mcgill.ca/~gary/rtaudio/) (`C:/Program Files (x86)/RtAudio/` yoluna derlenip kurulmalıdır)

Ardından vcpkg kullanarak şu bağımlılıkları yükleyin:

* fftw3
* glfw3
* zstd

Muhtemelen 64-bit derleme yapacağınızdan `.\vcpkg.exe install <paket>:x64-windows` komutunu kullanarak doğru mimariyi yükleyin.

## Komut Satırından Derleme

**ÖNEMLİ:** `<vcpkg install directory>` kısmını vcpkg kurulum dizininizle değiştirin.

```bat
mkdir build
cd build
cmake .. "-DCMAKE_TOOLCHAIN_FILE=<vcpkg install directory>/scripts/buildsystems/vcpkg.cmake" -G "Visual Studio 16 2019"
cmake --build . --config Release
```

## Geliştirme İçin Çalıştırma

### Yeni Bir Yapılandırma Kök Dizini Oluşturma

```bat
./create_root.bat
```

Bu işlem, SDR++ ve modüllerin yapılandırmalarını saklayacak olan `root_dev` dizinini oluşturur.

Ardından `root_dev/config.json` dosyasını derlenen modülleri gösterecek şekilde düzenlemeniz gerekir. Dosya henüz mevcut değilse uygulamayı bir kez çalıştırın; varsayılan değerlerle dosya oluşturulacaktır.

### SDR++'ı Komut Satırından Çalıştırma

Ana dizinden şu komutu çalıştırabilirsiniz:

```bat
./build/Release/sdrpp.exe -r root_dev -c
```

İsteğe bağlı `-c` parametresi, hata mesajlarını görebilmek için konsolu açık tutar.

---

# Linux / BSD Üzerinde Derleme

## Derlenecek Modülleri Seçme

Derlemek istediğiniz modüllere göre ek bağımlılıklar yüklemeniz gerekebilir. İsimler, bağımlılıklar ve derleme seçenekleri için modül listesi tablosuna başvurun.

Derleme seçenekleri cmake komutuna şu şekilde aktarılır:
`cmake .. -DOPTION_NAME_HERE=ON -DANOTHER_OPTION_HERE=OFF`

## Bağımlılıkları Kurma

* cmake
* fftw3
* glfw
* libvolk
* zstd

*Not: GCC 8 veya üzerini kullandığınızdan emin olun; eski sürümlerde `std::filesystem` yerleşik olarak bulunmaz.*

## Derleme

`<N>` yerine derlemede kullanmak istediğiniz iş parçacığı sayısını yazın:

```sh
mkdir build
cd build
cmake ..
make -j<N>
```

## Yeni Kök Dizin Oluşturma

```sh
sh ./create_root.sh
```

## Geliştirme İçin Çalıştırma

SDR++'ı sistem geneline kurmak istiyorsanız bir sonraki adıma geçin.

Varsayılan yapılandırma dosyasını oluşturmak için SDR++'ı derleme dizininden çalıştırın:

```sh
./sdrpp -r ../root_dev/
```

Ardından `root_dev/config.json` dosyasını düzenleyip derlenen modüllerin yollarını ekleyin:

```json
"modules": [
    "./build/radio/radio.so",
    "./build/recorder/recorder.so",
    "./build/rtl_tcp_source/rtl_tcp_source.so",
    "./build/audio_sink/audio_sink.so"
]
```

Son olarak ana dizinden çalıştırın:

```sh
./build/sdrpp -r root_dev
```

## Kurulum

SDR++'ı sisteminize kurmak için `build` dizininde:

```sh
sudo make install
```

---

# Sorun Giderme (Troubleshooting)

Sorun bildirmeden önce lütfen en son otomatik derlemeyi çalıştırdığınızdan emin olun.

### SDR++ çöküyor ve bir daha hiç açılmıyor
Bazı durumlarda ayarlar kaydedilirken çökme yaşanırsa `config.json` bozulabilir. `config.json` dosyasını silip uygulamayı yeniden başlatırsanız varsayılan ayarlarla açılacaktır.

### Başlangıçta "hash collision" hatası
Ubuntu/Debian üzerinde `soapysdr-module-all` paketi kuruluysa birden fazla soapy modülü çakışabilir. SoapySDR ile ilgili gereksiz modülleri kaldırıp yalnızca ihtiyaç duyduklarınızı yükleyin.

### "X modülünü göremiyorum, neden?"
Modül daha sonraki bir güncellemede eklendiyse `config.json` içinde etkin olmayabilir. En kolay çözüm `config.json` dosyasını silmek veya "Modül Yöneticisi" (Module Manager) üzerinden eklemektir.

---

# Katkıda Bulunma

Bant planlarını GitHub issue takipçisi üzerinden iletebilirsiniz. Kod değişiklikleri için lütfen önce bir özellik talebi (feature request) açınız.

---

# Emeği Geçenler (Credits)

Orijinal Yazar: **Alexandre Rouma (ON5RYZ)**

Topluluk destekçilerine, kütüphane geliştiricilerine ve donanım bağışçılarına teşekkür ederiz.
Ayrıntılı katkıda bulunanlar listesi için uygulama içi **Emeği Geçenler** (Credits) penceresine veya `readme.md` dosyasına bakabilirsiniz.
