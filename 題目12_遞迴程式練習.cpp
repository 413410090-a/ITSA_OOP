#include <iostream>
#include <vector>
using namespace std;

// f(n) 依照題目公式計算，memo 用來記錄已經算過的答案。
long long f(int n, vector<long long>& memo) {
    // 如果 memo[n] 不是 -1，代表這個答案已經算過，可以直接回傳。
    if (memo[n] != -1) {
        return memo[n];
    }

    // n = 0 或 n = 1 時，依照題目公式 f(n) = n + 1。
    if (n == 0 || n == 1) {
        memo[n] = n + 1;
        return memo[n];
    }

    // n > 1 時，依照題目公式 f(n) = f(n - 1) + f(n / 2)。
    memo[n] = f(n - 1, memo) + f(n / 2, memo);
    return memo[n];
}

int main() {
    // 讀入題目給的 k。
    int k;
    cin >> k;

    // 建立大小為 k + 1 的 memo，每格先放 -1，表示還沒有算過。
    vector<long long> memo(k + 1, -1);

    // 輸出 f(k) 的結果。
    cout << f(k, memo) << endl;

    // 程式正常結束。
    return 0;
}