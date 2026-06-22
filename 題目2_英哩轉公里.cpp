#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // 讀入英哩數。
    // 題目說輸入是 int，所以用 int 儲存即可。
    int mile;
    cin >> mile;

    // 依照題目公式：1 英哩 = 1.6 公里。
    // 乘上 1.6 後會得到 double 結果。
    double kilometer = mile * 1.6;

    // 輸出公里數，取到小數點以下第一位。
    cout << fixed << setprecision(1) << kilometer << '\n';

    return 0;
}
