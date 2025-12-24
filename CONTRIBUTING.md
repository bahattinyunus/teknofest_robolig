# KATILIM PROTOKOLLERİ (ENLISTMENT PROTOCOLS)

> *"Kodun temizliği, zihnin berraklığıdır."*

Project STRIKER ekibine ("Birlik") kod katkısında bulunmak istiyorsanız, aşağıdaki askeri disiplin seviyesindeki kurallara uymak zorundasınız. Spagetti kod yazanlar divan-ı harbe (code review) verilecektir.

## 1. DALLANMA STRATEJİSİ (BRANCHING STRATEGY)
*   **`main`**: Kutsal topraklardır. Asla doğrudan commit atılmaz. Buradaki kod şampiyonluk maçına çıkacak koddur.
*   **`dev`**: Ar-Ge sahası. Tüm yeni özellikler önce burada toplanır.
*   **`feature/kod-adi`**: Yeni bir özellik mi ekliyorsun? (Örn: `feature/super-shot`). Kendi dalında çalış.

## 2. COMMIT MESAJLARI (COMMUNICATION)
Commit mesajlarınız bir **emir** niteliği taşımalıdır. Ne yaptığınızı net ve emir kipiyle (imperative mood) anlatın.

*   ❌ "bir şeyler düzelttim" -> Sürgüne gönderilir.
*   ❌ "kodu güncelledim" -> Yetersiz bilgi.
*   ✅ "feat: Top takip algoritmasına Kalman Filtresi eklendi" -> Onaylanır.
*   ✅ "fix: Motor sürücüdeki aşırı ısınma bug'ı giderildi" -> Onaylanır.

## 3. PULL REQUEST (GÖREV TESLİMİ)
Bir PR açtığınızda, bir teknik rapor sunuyorsunuz demektir.
*   **Ne Değişti?**: Maddeler halinde yazın.
*   **Neden Değişti?**: Felsefesini anlatın.
*   **Kanıt**: Çalıştığına dair bir ekran görüntüsü, log veya GIF ekleyin. Kanıtsız PR, reddedilir.

## 4. KOD KALİTESİ (CODE HYGIENE)
*   Python için **PEP8** anayasamızdır.
*   C++ için **Google Style Guide** rehberimizdir.
*   Fonksiyonlarınıza yorum yazın. Gelecekteki "siz", geçmişteki "size" küfretmesin.

> **NOT:** Bu repo yaşayan bir organizmadır. Onu besleyin, kirletmeyin.
