#include <iostream>
#include <string>
#include <sstream> // istringstream'i kullanmak için bu kütüphane gerekli

using namespace std;

int main() {
    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);

    // 2. Aldýðýmýz string'i bir "input string stream" (istringstream) içine yükle.
    // Bu, string'i sanki bir dosyaymýþ gibi okumamýzý saðlar.
    istringstream iss(sentence);

    // 3. Okunan her kelimeyi geçici olarak tutacak bir deðiþken
    string word;

    // 4. Kelimeleri saymak için bir sayaç
    int wordCount = 0;

    while (iss >> word) {
        // Baþarýyla bir kelime okunduysa sayacý artýr
        wordCount++;
    }

    // 6. Sonucu yazdýr
    cout << "Number of words: " << wordCount << endl;

    return 0;
}
