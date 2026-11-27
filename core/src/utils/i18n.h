#pragma once
#include <string>
#include <unordered_map>
#include <vector>

namespace i18n {
    enum Language {
        LANG_TR = 0,
        LANG_EN = 1
    };

    void init(Language defaultLang = LANG_TR);
    void setLanguage(Language lang);
    void setLanguage(const std::string& langCode);
    Language getLanguage();
    const char* getLanguageCode();
    const char* getLanguageName();
    int getLanguageId();
    const char* tr(const char* text);
    const char* tr(const std::string& text);
}

#define _TR(text) i18n::tr(text)
