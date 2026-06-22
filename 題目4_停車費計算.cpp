#include <iostream>
using namespace std;

int main() {
    // 讀入開始時間與離開時間，皆為 24 小時制。
    // startHour、startMinute 是開始時間；endHour、endMinute 是離開時間。
    int startHour, startMinute, endHour, endMinute;
    cin >> startHour >> startMinute;
    cin >> endHour >> endMinute;

    // 將時間全部轉成「從 00:00 開始算起的分鐘數」。
    // 這樣兩個時間相減，就能得到停車總分鐘數。
    int startTime = startHour * 60 + startMinute;
    int endTime = endHour * 60 + endMinute;
    int totalMinutes = endTime - startTime;

    // 題目說未滿半小時不計費。
    // 所以直接用整數除法，算出完整的半小時單位數。
    int halfHourUnits = totalMinutes / 30;

    // totalFee 用來累加最後的停車費。
    int totalFee = 0;

    // 前 2 小時以內：每半小時 30 元。
    // 2 小時共有 4 個半小時單位。
    int firstPart = halfHourUnits;
    if (firstPart > 4) {
        firstPart = 4;
    }
    totalFee += firstPart * 30;

    // 超過 2 小時，但未滿 4 小時的部分：每半小時 40 元。
    // 這段最多也是 4 個半小時單位。
    if (halfHourUnits > 4) {
        int secondPart = halfHourUnits - 4;

        if (secondPart > 4) {
            secondPart = 4;
        }

        totalFee += secondPart * 40;
    }

    // 超過 4 小時以上的部分：每半小時 60 元。
    if (halfHourUnits > 8) {
        int thirdPart = halfHourUnits - 8;
        totalFee += thirdPart * 60;
    }

    // 輸出最後計算出的停車費。
    cout << totalFee << '\n';

    return 0;
}
