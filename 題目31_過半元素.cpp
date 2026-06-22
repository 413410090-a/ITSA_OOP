#include <iostream>
#include <sstream>
#include <vector>
using namespace std;

int main() {
    // 每一行是一筆測試資料，所以用 getline 一次讀一整行。
    string line;
    while (getline(cin, line)) {
        // 如果遇到空行，就直接跳過，避免產生多餘輸出。
        if (line.empty()) {
            continue;
        }

        // 用 stringstream 把這一行中的整數一個一個取出來。
        stringstream ss(line);
        vector<int> numbers;
        int x;
        while (ss >> x) {
            numbers.push_back(x);
        }

        // n 是這筆資料的數字個數，題目要找出現次數超過 n / 2 的數字。
        int n = numbers.size();
        bool found = false;
        int answer = 0;

        // 用兩層迴圈直接計算每個數字出現幾次，資料最多 10 個
        for (int i = 0; i < n; i++) {
            int count = 0;

            // 計算 numbers[i] 在整個序列中出現幾次。
            for (int j = 0; j < n; j++) {
                if (numbers[i] == numbers[j]) {
                    count++;
                }
            }

            // 如果出現次數超過一半，就找到過半元素。
            if (count > n / 2) {
                answer = numbers[i];
                found = true;
                break;
            }
        }

        // 依照題目要求，有過半元素就輸出該數字，否則輸出 NO。
        if (found) {
            cout << answer << '\n';
        } else {
            cout << "NO" << '\n';
        }
    }

    return 0;
}
