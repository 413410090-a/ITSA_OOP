#include <iostream>
#include <vector>
using namespace std;

int main() {
    // 宣告 rows 與 cols，用來記錄目前矩陣的列數與行數。
    int rows, cols;

    // 題目範例包含多組矩陣資料，因此持續讀取到檔案結尾 EOF 為止。
    while (cin >> rows >> cols) {
        // 建立二維 vector 儲存原本的矩陣內容。
        vector<vector<int>> matrix(rows, vector<int>(cols));

        // 依照輸入的列數與行數，逐一讀入矩陣中的每個元素。
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cin >> matrix[i][j];
            }
        }

        // 反轉矩陣時，原本的行會變成列，所以外層迴圈跑原本的 cols。
        for (int j = 0; j < cols; j++) {
            // 原本同一行位置上的元素，依序取出後輸出成反轉後的一列。
            for (int i = 0; i < rows; i++) {
                // 每列的數字之間用空白分隔，最後一個數字後面不多印空白。
                if (i > 0) {
                    cout << ' ';
                }
                cout << matrix[i][j];
            }

            // 每輸出完反轉後的一列，就換到下一行。
            cout << '\n';
        }
    }

    // 程式正常結束。
    return 0;
}
