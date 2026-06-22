#include <iostream>
#include <string>
using namespace std;

int main() {
    // 讀入測試字串的筆數。
    int n;
    cin >> n;
    cin.ignore(); // 吃掉 n 後面的換行

    for (int i = 0; i < n; i++) {
        int sum = 0;
        char ch;

        // 一個字元一個字元讀，直到讀到換行為止
        while (cin.get(ch) && ch != '\n') {
            sum += ch; // char 直接加到 int，就會變成 ASCII 編碼值
        }

        cout << sum << endl;
    }

    // 程式正常結束。
    return 0;
}
