#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // 宣告身高與性別。
    // 題目說會有多組測資，所以用 while 持續讀到輸入結束。
    double height;
    int gender;

    // 每次讀入一組資料：身高、性別。
    while (cin >> height >> gender) {
        // 宣告標準體重，用來存放計算結果。
        double weight;

        // 根據性別套用不同公式。
        if (gender == 1) {
            weight = (height - 80) * 0.7;
        } else {
            weight = (height - 70) * 0.6;
        }

        // 輸出到小數點第一位。
        cout << fixed << setprecision(1) << weight << endl;
    }

    return 0;
}
