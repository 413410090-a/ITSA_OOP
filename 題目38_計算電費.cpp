#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // 讀入使用的度數
    int degree;
    cin >> degree;

    // 分別宣告夏月與非夏月的電費總額。
    double summer = 0;
    double nonSummer = 0;

    // 計算前 120 度的費用。
    if (degree <= 120) {
        summer += degree * 2.10;
        nonSummer += degree * 2.10;
    } else {
        summer += 120 * 2.10;
        nonSummer += 120 * 2.10;

        // 計算 121 到 330 度的費用。
        if (degree <= 330) {
            summer += (degree - 120) * 3.02;
            nonSummer += (degree - 120) * 2.68;
        } else {
            summer += 210 * 3.02;
            nonSummer += 210 * 2.68;

            // 計算 331 到 500 度的費用。
            if (degree <= 500) {
                summer += (degree - 330) * 4.39;
                nonSummer += (degree - 330) * 3.61;
            } else {
                summer += 170 * 4.39;
                nonSummer += 170 * 3.61;

                // 計算 501 到 700 度的費用。
                if (degree <= 700) {
                    summer += (degree - 500) * 4.97;
                    nonSummer += (degree - 500) * 4.01;
                } else {
                    summer += 200 * 4.97;
                    nonSummer += 200 * 4.01;

                    // 計算 701 度以上的費用。
                    summer += (degree - 700) * 5.63;
                    nonSummer += (degree - 700) * 4.50;
                }
            }
        }
    }

    // 依照題目格式輸出，金額到小數點後兩位。
    cout << fixed << setprecision(2);
    cout << "Summer months:" << summer << endl;
    cout << "Non-Summer months:" << nonSummer << endl;

    return 0;
}
