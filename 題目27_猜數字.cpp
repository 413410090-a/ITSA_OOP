#include <iostream>
#include <string>
using namespace std;

int main() {
    // 讀入第一個 4 位數字，這個數字是猜數字遊戲的正確答案。
    string answer;
    cin >> answer;

    // 不斷讀入玩家猜的數字，直到輸入 0 或 0000 才結束。
    string guess;
    while (cin >> guess) {
        // 題目說輸入 0 結束，範例使用 0000 結束，所以兩種都一起處理。
        if (guess == "0" || guess == "0000") {
            break;
        }

        // A 代表數字相同、位置也相同；B 代表數字相同、位置不同。
        int A = 0;
        int B = 0;

        // 檢查 A：逐一比較相同位置上的數字是否一樣。
        for (int i = 0; i < 4; i++) {
            if (guess[i] == answer[i]) {
                A++;
            }
        }

        // 檢查 B：把猜測數字的每一位，拿去和答案的其他位置比較。
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                if (i != j && guess[i] == answer[j]) {
                    B++;
                }
            }
        }

        // 依照題目格式輸出，例如 2A2B。
        cout << A << "A" << B << "B" << endl;
    }

    return 0;
}
