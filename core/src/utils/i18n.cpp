#include <utils/i18n.h>
#include <cstring>
#include <mutex>

namespace i18n {
    static Language currentLang = LANG_TR; // Turkish is the default
    static std::mutex i18nMutex;
    static std::unordered_map<std::string, std::string> dict_tr;
    static std::unordered_map<std::string, std::string> runtimeCache_tr;
    static bool initialized = false;

    static void populateDictionary() {
        if (initialized) return;

        // Main Menus & Modules
        dict_tr["Source"] = "Kaynak";
        dict_tr["Sinks"] = "Çıkışlar";
        dict_tr["Band Plan"] = "Bant Planı";
        dict_tr["Display"] = "Görünüm";
        dict_tr["Theme"] = "Tema";
        dict_tr["VFO Color"] = "VFO Rengi";
        dict_tr["Module Manager"] = "Modül Yöneticisi";
        dict_tr["Radio"] = "Radyo";
        dict_tr["Recorder"] = "Kayıt Edici";
        dict_tr["Frequency Manager"] = "Frekans Yöneticisi";
        dict_tr["Rigctl Server"] = "Rigctl Sunucusu";
        dict_tr["Rigctl Client"] = "Rigctl İstemcisi";
        dict_tr["Scanner"] = "Tarayıcı";
        dict_tr["Scheduler"] = "Zamanlayıcı";
        dict_tr["Meteor Demodulator"] = "Meteor Demodülatörü";
        dict_tr["M17 Decoder"] = "M17 Kod Çözücü";
        dict_tr["DAB Decoder"] = "DAB Kod Çözücü";
        dict_tr["ATV Decoder"] = "ATV Kod Çözücü";
        dict_tr["Weather Sat Decoder"] = "Meteoroloji Uydu Kod Çözücü";
        dict_tr["Audio Sink"] = "Ses Çıkışı";
        dict_tr["Network Sink"] = "Ağ Çıkışı";
        dict_tr["Audio Source"] = "Ses Kaynağı";
        dict_tr["Network Source"] = "Ağ Kaynağı";
        dict_tr["File Source"] = "Dosya Kaynağı";

        // Display Menu
        dict_tr["Show Waterfall"] = "Şelaleyi Göster";
        dict_tr["Full Waterfall Update"] = "Tam Şelale Güncellemesi";
        dict_tr["Lock Menu Order"] = "Menü Sırasını Kilitle";
        dict_tr["FFT Hold"] = "FFT Tutma";
        dict_tr["FFT Smoothing"] = "FFT Düzgünleştirme";
        dict_tr["SNR Smoothing"] = "SNR Düzgünleştirme";
        dict_tr["Language"] = "Dil";
        dict_tr["High-DPI Scaling"] = "Yüksek DPI Ölçekleme";
        dict_tr["FFT Framerate"] = "FFT Kare Hızı";
        dict_tr["FFT Size"] = "FFT Boyutu";
        dict_tr["FFT Window"] = "FFT Penceresi";
        dict_tr["Color Map"] = "Renk Haritası";
        dict_tr["Color map Author"] = "Renk Haritası Yazarı";
        dict_tr["Restart required."] = "Yeniden başlatma gerekli.";
        dict_tr["Rectangular"] = "Dikdörtgensel";
        dict_tr["Blackman"] = "Blackman";
        dict_tr["Nuttall"] = "Nuttall";

        // Band Plan Menu
        dict_tr["Position"] = "Konum";
        dict_tr["Enabled"] = "Etkin";
        dict_tr["Bottom"] = "Alt";
        dict_tr["Top"] = "Üst";
        dict_tr["Country"] = "Ülke";
        dict_tr["Author"] = "Yazar";

        // Source Menu
        dict_tr["IQ Correction"] = "IQ Düzeltmesi";
        dict_tr["Invert IQ"] = "IQ Ters Çevir";
        dict_tr["Offset mode"] = "Ofset Modu";
        dict_tr["Offset"] = "Ofset";
        dict_tr["Decimation"] = "Örnek Azaltma (Decimation)";
        dict_tr["None"] = "Yok";
        dict_tr["Manual"] = "Manuel";
        dict_tr["New Offset"] = "Yeni Ofset";
        dict_tr["An offset with the given name already exists."] = "Bu isimde bir ofset zaten mevcut.";
        dict_tr["The given name is reserved."] = "Girilen isim ayrılmıştır.";

        // Module Manager
        dict_tr["Module Manager Table"] = "Modül Yöneticisi Tablosu";
        dict_tr["Name"] = "İsim";
        dict_tr["Type"] = "Tür";

        // Common Buttons & Dialogs
        dict_tr["Ok"] = "Tamam";
        dict_tr["Yes"] = "Evet";
        dict_tr["No"] = "Hayır";
        dict_tr["Apply"] = "Uygula";
        dict_tr["Cancel"] = "İptal";
        dict_tr["Close"] = "Kapat";
        dict_tr["Delete"] = "Sil";
        dict_tr["Add"] = "Ekle";
        dict_tr["Refresh"] = "Yenile";
        dict_tr["Edit"] = "Düzenle";
        dict_tr["Start"] = "Başlat";
        dict_tr["Stop"] = "Durdur";
        dict_tr["Record"] = "Kaydet";
        dict_tr["Audio"] = "Ses";
        dict_tr["Baseband"] = "Temel Bant";
        dict_tr["Device"] = "Aygıt";
        dict_tr["Sample Rate"] = "Örnekleme Hızı";
        dict_tr["Bandwidth"] = "Bant Genişliği";
        dict_tr["Frequency"] = "Frekans";
        dict_tr["Description"] = "Açıklama";
        dict_tr["Mode"] = "Mod";
        dict_tr["Gain"] = "Kazanç";
        dict_tr["Volume"] = "Ses Düzeyi";
        dict_tr["Squelch"] = "Bastırma (Squelch)";
        dict_tr["Snap Interval"] = "Yakalama Aralığı";
        dict_tr["De-emphasis"] = "Vurgu Azaltma (De-emphasis)";
        dict_tr["Squelch Mode"] = "Bastırma (Squelch) Modu";
        dict_tr["Squelch Level"] = "Bastırma Seviyesi";
        dict_tr["Bandwidth Locked"] = "Bant Genişliği Kilitli";
        dict_tr["Strength"] = "Sinyal Gücü";
        dict_tr["SNR"] = "SNR";
        dict_tr["Name template"] = "İsim Şablonu";
        dict_tr["Time zone"] = "Saat Dilimi";
        dict_tr["Container"] = "Konteyner";
        dict_tr["Sample type"] = "Örnek Türü";
        dict_tr["High Pass"] = "Yüksek Geçiren (High Pass)";
        dict_tr["IF Noise Reduction"] = "IF Gürültü Azaltma";
        dict_tr["Noise blanker (W.I.P.)"] = "Gürültü Kesici (Noise blanker)";
        dict_tr["CTCSS Tone"] = "CTCSS Tonu";

        // Waterfall Tooltips & Text
        dict_tr["Bandwidth Locked: Yes"] = "Bant Genişliği Kilitli: Evet";
        dict_tr["Bandwidth Locked: No"] = "Bant Genişliği Kilitli: Hayır";
        dict_tr["Strength: ---.-dBFS"] = "Sinyal Gücü: ---.-dBFS";
        dict_tr["SNR: ---.-dB"] = "SNR: ---.-dB";
        dict_tr["Menu Order Locked!"] = "Menü Sırası Kilitlendi!";
        dict_tr["Debug"] = "Hata Ayıklama";
        dict_tr["Demo"] = "Demo";
        dict_tr["Show demo window"] = "Demo penceresini göster";
        dict_tr["WF Single Click"] = "Şelale Tek Tıklama";

        // Credits Dialog
        dict_tr["Credits"] = "Emeği Geçenler";
        dict_tr["Contributors"] = "Katkıda Bulunanlar";
        dict_tr["Libraries"] = "Kullanılan Kütüphaneler";
        dict_tr["Libraries used"] = "Kullanılan Kütüphaneler";
        dict_tr["Hardware Donators"] = "Donanım Bağışçıları";
        dict_tr["Patrons"] = "Destekçiler";
        dict_tr["This software is brought to you by Alexandre Rouma (ON5RYZ) with the help of\n\n"] = "Bu yazılım, Alexandre Rouma (ON5RYZ) tarafından aşağıdakilerin katkılarıyla geliştirilmiştir:\n\n";

        // Loading Screen
        dict_tr["Loading icons"] = "Simgeler yükleniyor";
        dict_tr["Loading band plans"] = "Bant planları yükleniyor";
        dict_tr["Loading band plans color table"] = "Bant planı renk tablosu yükleniyor";
        dict_tr["Loading configuration"] = "Yapılandırma yükleniyor";
        dict_tr["Loading modules"] = "Modüller yükleniyor";
        dict_tr["Loading color maps"] = "Renk haritaları yükleniyor";

        initialized = true;
    }

    void init(Language defaultLang) {
        populateDictionary();
        currentLang = defaultLang;
    }

    void setLanguage(Language lang) {
        populateDictionary();
        std::lock_guard<std::mutex> lock(i18nMutex);
        currentLang = lang;
    }

    void setLanguage(const std::string& langCode) {
        populateDictionary();
        std::lock_guard<std::mutex> lock(i18nMutex);
        if (langCode == "en_US" || langCode == "en" || langCode == "English") {
            currentLang = LANG_EN;
        }
        else {
            currentLang = LANG_TR; // Default Turkish
        }
    }

    Language getLanguage() {
        return currentLang;
    }

    const char* getLanguageCode() {
        return (currentLang == LANG_TR) ? "tr_TR" : "en_US";
    }

    const char* getLanguageName() {
        return (currentLang == LANG_TR) ? "Türkçe" : "English";
    }

    int getLanguageId() {
        return (currentLang == LANG_TR) ? 0 : 1;
    }

    const char* tr(const char* text) {
        if (!text || text[0] == '\0') {
            return "";
        }

        populateDictionary();

        if (currentLang == LANG_EN) {
            return text;
        }

        std::lock_guard<std::mutex> lock(i18nMutex);

        // Fast path: already in runtime cache
        auto itCache = runtimeCache_tr.find(text);
        if (itCache != runtimeCache_tr.end()) {
            return itCache->second.c_str();
        }

        // Check if string contains "##" (ImGui ID separation)
        const char* hashPos = strstr(text, "##");
        if (hashPos) {
            std::string labelPart(text, hashPos - text);
            std::string idPart(hashPos);

            auto itLabel = dict_tr.find(labelPart);
            if (itLabel != dict_tr.end()) {
                runtimeCache_tr[text] = itLabel->second + idPart;
                return runtimeCache_tr[text].c_str();
            }

            // Also check full text in dictionary
            auto itFull = dict_tr.find(text);
            if (itFull != dict_tr.end()) {
                runtimeCache_tr[text] = itFull->second;
                return runtimeCache_tr[text].c_str();
            }

            // Fallback: cache text as is
            runtimeCache_tr[text] = text;
            return runtimeCache_tr[text].c_str();
        }

        // Normal string without "##"
        auto it = dict_tr.find(text);
        if (it != dict_tr.end()) {
            runtimeCache_tr[text] = it->second;
            return runtimeCache_tr[text].c_str();
        }

        // Fallback: cache text as is
        runtimeCache_tr[text] = text;
        return runtimeCache_tr[text].c_str();
    }

    const char* tr(const std::string& text) {
        return tr(text.c_str());
    }
}
