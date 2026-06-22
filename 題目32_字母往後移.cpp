#include <iostream>
#include <string>
using namespace std;

int main() {
    // 讀入第一行完整句子，句子中可能有空白，所以使用 getline。
    string text;
    getline(cin, text);

    // 讀入要往後移動的次數。
    int move;
    cin >> move;

    // 為了避免移動次數很大，先取餘數即可。
    int letterMove = move % 26;
    int digitMove = move % 10;

    // 逐一檢查句子中的每個字元。
    for (int i = 0; i < (int)text.length(); i++) {
        char ch = text[i];

        // 如果是大寫英文字母，就在 A 到 Z 之間循環往後移。
        if (ch >= 'A' && ch <= 'Z') {
            text[i] = char('A' + (ch - 'A' + letterMove) % 26);
        }
        // 如果是小寫英文字母，就在 a 到 z 之間循環往後移。
        else if (ch >= 'a' && ch <= 'z') {
            text[i] = char('a' + (ch - 'a' + letterMove) % 26);
        }
        // 如果是數字，就在 0 到 9 之間循環往後移。
        else if (ch >= '0' && ch <= '9') {
            text[i] = char('0' + (ch - '0' + digitMove) % 10);
        }
        // 其他符號、空白、特殊字元都不改變。
    }

    // 輸出轉換後的句子，最後要換行。
    cout << text << endl;

    return 0;
}
