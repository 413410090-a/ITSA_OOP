#include <iostream>
#include <string>
using namespace std;

// 依照月日判斷星座，回傳題目要求的英文星座名稱。
string getZodiac(int month, int day) {
    // 把月日轉成 MMDD 形式，方便直接比較日期區間。
    int date = month * 100 + day;

    // 依照題目給定的日期範圍，逐一判斷所屬星座。
    if (date >= 121 && date <= 218) return "Aquarius";
    if (date >= 219 && date <= 320) return "Pisces";
    if (date >= 321 && date <= 420) return "Aries";
    if (date >= 421 && date <= 521) return "Taurus";
    if (date >= 522 && date <= 621) return "Gemini";
    if (date >= 622 && date <= 722) return "Cancer";
    if (date >= 723 && date <= 823) return "Leo";
    if (date >= 824 && date <= 923) return "Virgo";
    if (date >= 924 && date <= 1023) return "Libra";
    if (date >= 1024 && date <= 1122) return "Scorpio";
    if (date >= 1123 && date <= 1221) return "Sagittarius";

    // Capricorn 跨年，包含 12/22 到 12/31，以及 1/1 到 1/20。
    return "Capricorn";
}

int main() {
    // 宣告輸入用的月份與日期。
    int month, day;

    while (cin >> month >> day) {
        // 輸出此筆月日對應的星座名稱。
        cout << getZodiac(month, day) << '\n';
    }

    // 程式正常結束。
    return 0;
}
