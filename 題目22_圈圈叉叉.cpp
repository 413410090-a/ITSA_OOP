#include <iostream>
using namespace std;

int main() {
    // 宣告 3x3 棋盤，0 代表 O，1 代表 X。
    int board[3][3];

    // 依照題目要求，讀入一個 3x3 的二維矩陣。
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> board[i][j];
        }
    }

    // hasWinner 用來記錄目前棋盤是否已經有任一方連成一線。
    bool hasWinner = false;

    // 檢查每一列是否三個數字都相同。
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2]) {
            hasWinner = true;
        }
    }

    // 檢查每一行是否三個數字都相同。
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == board[1][j] && board[1][j] == board[2][j]) {
            hasWinner = true;
        }
    }

    // 檢查左上到右下的對角線。
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2]) {
        hasWinner = true;
    }

    // 檢查右上到左下的對角線。
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0]) {
        hasWinner = true;
    }

    // 依照檢查結果輸出 True 或 False。
    if (hasWinner) {
        cout << "True" << endl;
    } else {
        cout << "False" << endl;
    }

    return 0;
}
