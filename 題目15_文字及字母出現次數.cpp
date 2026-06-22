#include <iostream>
#include <string>
using namespace std;

int main() {
    // 讀入一整行文字，題目說輸入只有一行，所以只需要 getline 一次。
    string line;
    getline(cin, line);

    // countLetter[i] 用來記錄第 i 個小寫英文字母出現幾次。
    // 例如 countLetter[0] 代表 a，countLetter[1] 代表 b。
    int countLetter[26] = {0};

    // wordCount 記錄字數，inWord 用來判斷目前是否正在一個單字裡面。
    int wordCount = 0;
    bool inWord = false;

    // 逐字元檢查整行文字，同時計算字數與字母出現次數。
    for (char ch : line) {
        // 如果是大寫字母，先轉成小寫，方便統一計算。
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch - 'A' + 'a';
        }

        // 如果目前字元是小寫英文字母，就計入字母次數。
        if (ch >= 'a' && ch <= 'z') {
            countLetter[ch - 'a']++;

            // 從分隔符號進入字母時，代表開始了一個新的單字。
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        } else {
            // 空白、逗點、句點等不是字母的字元，都視為單字分隔。
            inWord = false;
        }
    }

    // 第一行先輸出此行文字的字數。
    cout << wordCount << '\n';

    // 依照 a 到 z 的順序，輸出有出現過的字母與次數。
    for (int i = 0; i < 26; i++) {
        if (countLetter[i] > 0) {
            cout << char('a' + i) << " : " << countLetter[i] << '\n';
        }
    }

    return 0;
}
