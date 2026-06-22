#include <iostream>
#include <vector>
using namespace std;

int main() {
    // 讀入測試資料筆數 n。
    int n;
    cin >> n;

    // 依照題目說明，總共有 n 筆測試資料，所以用 for 迴圈讀 n 次。
    for (int caseIndex = 0; caseIndex < n; caseIndex++) {
        // 讀入總預算 T、員工數 m、可選購的物品數 k。
        int T, m, k;
        cin >> T >> m >> k;

        // 讀入 k 件物品的價格。
        vector<int> price(k);
        for (int i = 0; i < k; i++) {
            cin >> price[i];
        }

        // 使用泡沫排序法，把價格由小排到大。
        for (int i = 0; i < k - 1; i++) {
            for (int j = 0; j < k - 1 - i; j++) {
                if (price[j] > price[j + 1]) {
                    int temp = price[j];
                    price[j] = price[j + 1];
                    price[j + 1] = temp;
                }
            }
        }

        // 因為要讓 m 位員工都有獎品，且每份獎品不同，所以選最便宜的 m 件即可。
        int total = 0;
        for (int i = 0; i < m; i++) {
            total += price[i];
        }

        // 如果最少花費沒有超過預算，就輸出總花費；否則輸出 Impossible。
        if (total <= T) {
            cout << total << '\n';
        } else {
            cout << "Impossible" << '\n';
        }
    }

    return 0;
}
