#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// 這個函式負責把兩個很大的正整數相加。
// 因為數字可能超過 int 或 long long 的範圍，所以用 string 儲存。
string addBigNumber(string a, string b) {
    // 從兩個字串的最後一位開始加，也就是從個位數開始加。
    int i = a.length() - 1;
    int j = b.length() - 1;
    int carry = 0;
    string answer = "";

    // 只要 a 還有數字、b 還有數字，或還有進位，就繼續計算。
    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;

        // 如果 a 還有數字，就加進目前這一位。
        if (i >= 0) {
            sum += a[i] - '0';
            i--;
        }

        // 如果 b 還有數字，就加進目前這一位。
        if (j >= 0) {
            sum += b[j] - '0';
            j--;
        }

        // 目前這一位只留下個位數，十位數留到下一輪當進位。
        answer += char(sum % 10 + '0');
        carry = sum / 10;
    }

    // 因為答案是從個位數開始放入，所以最後要反轉回正常順序。
    reverse(answer.begin(), answer.end());

    return answer;
}

int main() {
    // 讀入測試資料筆數。
    int n;
    cin >> n;

    // 依照題目說明，接下來剛好有 n 筆測試資料。
    for (int t = 0; t < n; t++) {
        string a, b;
        cin >> a >> b;

        // 輸出兩個大整數相加後的結果。
        cout << addBigNumber(a, b) << endl;
    }

    return 0;
}
