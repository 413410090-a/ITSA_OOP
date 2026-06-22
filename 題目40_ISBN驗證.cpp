#include <iostream>
#include <string>
using namespace std;

int main() {

    // firstSum 是第一次累加和，secondSum 是第二次累加和。
    int firstSum = 0;
    int secondSum = 0;

    for (int i = 0; i < 10; i++) {
        char ch;
        int value;

        cin >> ch;

        // 把字元轉成數字
        if (ch == 'X') {
            value = 10;
        } else {
            value = ch - '0';
        }

        // 第一次累加
        firstSum += value;

        // 第二次累加
        secondSum += firstSum;
    }

    if (secondSum % 11 == 0) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
