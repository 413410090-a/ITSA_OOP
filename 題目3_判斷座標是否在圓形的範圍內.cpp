#include <iostream>
using namespace std;

int main() {
    // 圓形的直徑是 200，所以半徑是 100。
    // 判斷時使用半徑平方，可以避免使用 sqrt，計算也比較簡單。
    const int radius = 100;
    const int radiusSquare = radius * radius;

    // 讀入座標 x、y。
    int x, y;
    while (cin >> x >> y) {
        // 點到圓心 (0, 0) 的距離平方是 x*x + y*y。
        // 只要距離平方小於等於半徑平方，就代表在圓內或剛好在邊界上。
        int distanceSquare = x * x + y * y;

        // 題目說剛好在邊界也算 inside。
        if (distanceSquare <= radiusSquare) {
            cout << "inside";
        } else {
            cout << "outside";
        }

        // 每判斷完一組座標，就換行輸出結果。
        cout << '\n';
    }

    return 0;
}
