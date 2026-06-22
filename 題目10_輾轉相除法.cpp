#include <iostream>
using namespace std;

int main() {
    // 宣告兩個正整數，並讀入題目給的兩個數字。
    int a, b;
    cin >> a >> b;

    // 使用輾轉相除法，不斷用餘數取代較大的問題。
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }

    // 當 b 變成 0 時，a 就是最大公因數。
    cout << a << endl;

    return 0;
}
