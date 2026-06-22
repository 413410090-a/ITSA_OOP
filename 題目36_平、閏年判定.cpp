#include <iostream>
using namespace std;

int main() {
    // 宣告變數 year，用來儲存輸入的西元年份。
    int year;

    while (cin >> year) {
        // 閏年判斷規則：
        // 可以被 400 整除，一定是閏年。
        // 可以被 4 整除但不能被 100 整除，也是閏年。
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            // 符合閏年條件，輸出 Bissextile Year。
            cout << "Bissextile Year" << endl;
        } else {
            // 不符合閏年條件，輸出 Common Year。
            cout << "Common Year" << endl;
        }
    }

    // 程式正常結束。
    return 0;
}