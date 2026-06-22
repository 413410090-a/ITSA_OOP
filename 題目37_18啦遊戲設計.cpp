#include <iostream>
using namespace std;

int main() {
    // 讀入四顆骰子的點數，題目說一行輸入一次，所以固定讀四個整數。
    int dice[4];
    for (int i = 0; i < 4; i++) {
        cin >> dice[i];
    }

    // count[i] 用來記錄點數 i 出現幾次，骰子點數只會是 1 到 6。
    int count[7] = {0};
    for (int i = 0; i < 4; i++) {
        count[dice[i]]++;
    }

    // 如果四顆骰子都一樣，代表通殺，直接輸出 WIN。
    for (int i = 1; i <= 6; i++) {
        if (count[i] == 4) {
            cout << "WIN" << '\n';
            return 0;
        }
    }

    // 檢查是否有三顆相同，以及共有幾組兩顆相同。
    bool hasThree = false;
    int pairCount = 0;
    int bestPairScore = 0;

    for (int i = 1; i <= 6; i++) {
        // 三顆相同屬於無意義，先記錄起來。
        if (count[i] == 3) {
            hasThree = true;
        }

        // 兩顆相同代表一組可以配對的點數。
        if (count[i] == 2) {
            pairCount++;

            // 如果有兩組對子，最後要取較大的那組相加。
            if (i * 2 > bestPairScore) {
                bestPairScore = i * 2;
            }
        }
    }

    // 有三顆相同，或四顆全部都不相同，都屬於無意義。
    if (hasThree || pairCount == 0) {
        cout << "R" << '\n';
    }
    // 如果有兩組對子，輸出較大那組的總和。
    else if (pairCount == 2) {
        cout << bestPairScore << '\n';
    }
    // 如果只有一組對子，輸出另外兩顆骰子的點數總和。
    else {
        int score = 0;

        // count[i] 等於 1 的點數，就是沒有配成對子的另外兩顆骰子。
        for (int i = 1; i <= 6; i++) {
            if (count[i] == 1) {
                score += i;
            }
        }

        cout << score << '\n';
    }

    return 0;
}
