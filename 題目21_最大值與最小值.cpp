#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // 宣告變數，用來存放目前讀到的數字、最大值、最小值。
    double num, maxValue, minValue;

    // 先讀入第一個數字，直接把它當成目前的最大值與最小值。
    cin >> num;
    maxValue = num;
    minValue = num;

    // 題目固定輸入十個數字，第一個已經讀過，所以再讀剩下九個。
    for (int i = 1; i < 10; i++) {
        cin >> num;

        // 如果目前數字比最大值還大，就更新最大值。
        if (num > maxValue) {
            maxValue = num;
        }

        // 如果目前數字比最小值還小，就更新最小值。
        if (num < minValue) {
            minValue = num;
        }
    }

    // 依題目要求輸出最大值與最小值，並固定顯示到小數點後兩位。
    cout << fixed << setprecision(2);
    cout << "maximum:" << maxValue << endl;
    cout << "minimum:" << minValue << endl;

    return 0;
}
