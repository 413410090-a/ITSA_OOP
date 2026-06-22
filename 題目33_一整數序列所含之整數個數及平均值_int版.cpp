#include <iostream>
#include <iomanip>
using namespace std;

// 輸出目前這一行的整數個數與平均值
void printResult(int count, int sum) {
    cout << "Size: " << count << '\n';
    cout << "Average: " << fixed << setprecision(3) << (double)sum / count << '\n';
}

int main() {
    int number;
    int count = 0;
    int sum = 0;

    // 逐一讀入整數
    while (cin >> number) {
        count++;
        sum += number;

        bool endLine = false;

        // 整數後面可能有空白，先把一般空白跳過，但不要直接跳過換行
        while (cin.peek() == ' ' || cin.peek() == '\t' || cin.peek() == '\r') {
            char ch = cin.get();

            // 若遇到 Windows 換行中的 \r，也視為這一行結束
            if (ch == '\r') {
                endLine = true;
            }
        }

        // 若下一個字元是換行，代表這一行資料結束，可以輸出結果
        if (cin.peek() == '\n') {
            cin.get();
            endLine = true;
        }

        // 每一行結束後，輸出該行的 Size 和 Average，並重設統計資料
        if (endLine) {
            printResult(count, sum);
            count = 0;
            sum = 0;
        }
    }

    // 如果最後一行沒有換行，迴圈結束後仍要輸出最後一行結果
    if (count > 0) {
        printResult(count, sum);
    }

    return 0;
}
