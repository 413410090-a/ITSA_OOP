#include <iostream>
#include <string>
using namespace std;

int main() {
    // 讀取輸入資料。
    // 題目說輸入正整數，但用 string 讀取可以避免數字太大造成 overflow。
    string s;

    while (cin >> s) {
        // 用左右兩個位置往中間比較，先假設它是迴文。
        bool isPalindrome = true;
        int left = 0;
        int right = (int)s.length() - 1;

        // 只要左右兩邊還沒交錯，就繼續比較對應字元。
        while (left < right) {
            // 只要有一組字元不同，就代表它不是迴文。
            if (s[left] != s[right]) {
                isPalindrome = false;
                break;
            }

            // 往中間移動，準備比較下一組字元。
            left++;
            right--;
        }

        // 依照判斷結果輸出 YES 或 NO。
        if (isPalindrome) {
            cout << "YES";
        } else {
            cout << "NO";
        }

        // 每筆結果各佔一行。
        if (!cin.eof()) {
            cout << '\n';
        }
    }

    // 程式正常結束。
    return 0;
}
