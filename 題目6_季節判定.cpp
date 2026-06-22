#include <iostream>
using namespace std;

int main() {
    // 讀入月份
    int month;
    while (cin >> month) {
        // 3~5 月是春季。
        if (month >= 3 && month <= 5) {
            cout << "Spring";
        }
        // 6~8 月是夏季。
        else if (month >= 6 && month <= 8) {
            cout << "Summer";
        }
        // 9~11 月是秋季。
        else if (month >= 9 && month <= 11) {
            cout << "Autumn";
        }
        // 12~2 月是冬季。
        // 輸入月份依題目會是合法月份，所以剩下的 12、1、2 都歸為 Winter。
        else {
            cout << "Winter";
        }

        // 每判斷完一個月份，就換行輸出結果。
        cout << '\n';
    }

    return 0;
}
