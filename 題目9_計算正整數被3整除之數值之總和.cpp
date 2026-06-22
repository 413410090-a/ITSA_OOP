#include <iostream>
using namespace std;

int main() {
    // 讀入正整數
    long long number;
    while (cin >> number) {
        // 找出 1 到 number 之間最大的 3 的倍數是第幾個。
        // 例如 number = 100 時，3 的倍數有 3, 6, ..., 99，共 100 / 3 = 33 個
        long long multipleCount = number / 3;

        // 3 + 6 + 9 + ... + 3 * multipleCount
        // 可以整理成 3 * (1 + 2 + ... + multipleCount)
        // 等差級數公式為 multipleCount * (multipleCount + 1) / 2
        long long total = 3 * multipleCount * (multipleCount + 1) / 2;

        // 輸出 1 到 number 之間所有可被 3 整除的數字總和
        cout << total << '\n';
    }

    return 0;
}
