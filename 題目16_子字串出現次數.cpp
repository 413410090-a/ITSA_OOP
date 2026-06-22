#include <iostream>
#include <string>
using namespace std;

int main() {
    // 讀入兩個字串，第一個是要尋找的子字串，第二個是被搜尋的字串。
    string target, text;
    getline(cin, target);
    getline(cin, text);

    // 把字串長度轉成 int，後面用 for 迴圈比較好寫也比較直覺。
    int targetLen = target.length();
    int textLen = text.length();
    int count = 0;

    // 從第二個字串的每個可能起點開始檢查，允許重疊出現。
    for (int i = 0; i <= textLen - targetLen; i++) {
        bool same = true;

        // 逐一比較 target 的每個字元是否都和 text 對應位置相同。
        for (int j = 0; j < targetLen; j++) {
            if (text[i + j] != target[j]) {
                same = false;
            }
        }

        // 如果每個字元都相同，就代表找到一次子字串。
        if (same) {
            count++;
        }
    }

    // 輸出第一個字串在第二個字串中出現的次數。
    cout << count << endl;

    return 0;
}
