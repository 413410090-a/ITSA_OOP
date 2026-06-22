#include <iostream>
using namespace std;

int main() {
    // 讀入要判斷的整數
    long long number;
    while (cin >> number) {
        // 質數必須大於 1。
        // 1、0、負數都不是質數。
        bool isPrime = true;
        if (number <= 1) {
            isPrime = false;
        }

        // 從 2 開始檢查是否有因數。
        // 只需要檢查到 i * i <= number，因為若有更大的因數，一定會搭配一個較小的因數。
        for (long long i = 2; i * i <= number && isPrime; i++) {
            // 如果 number 可以被 i 整除，代表除了 1 和自己以外還有其他因數。
            // 因此 number 不是質數。
            if (number % i == 0) {
                isPrime = false;
            }
        }

        // 依照題目要求，質數輸出 YES，非質數輸出 NO。
        if (isPrime) {
            cout << "YES";
        } else {
            cout << "NO";
        }

        // 每判斷完一個整數，就換行輸出結果。
        cout << '\n';
    }

    return 0;
}
