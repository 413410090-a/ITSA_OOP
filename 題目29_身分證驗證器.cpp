#include <iostream>
#include <string>
using namespace std;

// 將身分證第一碼英文字母轉成題目指定的兩位數代號。
// 找不到對應字母時回傳 -1，代表身分證格式錯誤。
int getLetterCode(char letter) {
    switch (letter) {
        case 'A': return 10;
        case 'B': return 11;
        case 'C': return 12;
        case 'D': return 13;
        case 'E': return 14;
        case 'F': return 15;
        case 'G': return 16;
        case 'H': return 17;
        case 'J': return 18;
        case 'K': return 19;
        case 'L': return 20;
        case 'M': return 21;
        case 'N': return 22;
        case 'P': return 23;
        case 'Q': return 24;
        case 'R': return 25;
        case 'S': return 26;
        case 'T': return 27;
        case 'U': return 28;
        case 'V': return 29;
        case 'X': return 30;
        case 'Y': return 31;
        case 'W': return 32;
        case 'Z': return 33;
        case 'I': return 34;
        case 'O': return 35;
        default: return -1;
    }
}

int main() {
    // 讀入一組身分證字號。
    string id;
    cin >> id;

    // ok 用來記錄目前檢查結果，先假設格式與檢查碼都正確。
    bool ok = true;

    // 身分證字號必須剛好 10 碼。
    if (id.length() != 10) {
        ok = false;
    }

    // 長度正確時，才繼續檢查每一碼內容，避免存取不存在的位置。
    if (ok) {
        // 第一碼必須是題目表格中有出現的大寫英文字母。
        int code = getLetterCode(id[0]);
        if (code == -1) {
            ok = false;
        }

        // 第二碼代表性別，只能是 1 或 2。
        if (id[1] != '1' && id[1] != '2') {
            ok = false;
        }

        // 第二碼到第十碼都必須是數字。
        for (int i = 1; i <= 9; i++) {
            if (id[i] < '0' || id[i] > '9') {
                ok = false;
            }
        }

        // 格式正確時，才依照題目公式計算檢查碼。
        if (ok) {
            int x1 = code / 10;
            int x2 = code % 10;

            int p = x1 + 9 * x2
                  + 8 * (id[1] - '0')
                  + 7 * (id[2] - '0')
                  + 6 * (id[3] - '0')
                  + 5 * (id[4] - '0')
                  + 4 * (id[5] - '0')
                  + 3 * (id[6] - '0')
                  + 2 * (id[7] - '0')
                  +     (id[8] - '0')
                  +     (id[9] - '0');

            // P 可以被 10 整除，代表檢查碼正確。
            if (p % 10 != 0) {
                ok = false;
            }
        }
    }

    // 依照檢查結果輸出題目要求的字串。
    if (ok) {
        cout << "CORRECT!!!" << endl;
    } else {
        cout << "WRONG!!!" << endl;
    }

    return 0;
}
