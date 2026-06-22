#include <iostream>
using namespace std;

// 計算各位數字總和的函式
int digitSum(int x) {
    int sum = 0;

    // 如果數字是 0，各位數字和就是 0。
    if (x == 0) {
        return 0;
    }

    // 每次取出個位數，加入總和後，再把數字少掉一位。
    while (x > 0) {
        sum += x % 10;
        x /= 10;
    }

    return sum;
}

int main() {
    int n;
    int numbers[10];
    int sums[10];

    // 讀入整數個數 N
    cin >> n;

    // 讀入 N 個整數，並且先算好每個數字的各位數字和。
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        sums[i] = digitSum(numbers[i]);
    }

    // N < 10 Bubble sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            bool needSwap = false;

            // 先比較各位數字和，小的排前面。
            if (sums[j] > sums[j + 1]) {
                needSwap = true;
            }

            // 如果各位數字和相同，就比較原本的數值，小的排前面。
            if (sums[j] == sums[j + 1] && numbers[j] > numbers[j + 1]) {
                needSwap = true;
            }

            // 如果順序不對，就交換數字和對應的各位數字和。
            if (needSwap) {
                int tempNumber = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = tempNumber;

                int tempSum = sums[j];
                sums[j] = sums[j + 1];
                sums[j + 1] = tempSum;
            }
        }
    }

    // 輸出排序後的結果，數字之間用空白隔開。
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << numbers[i];
    }

    return 0;
}
