#include <iostream>
using namespace std;

int main() {
    // 宣告變數 N，代表共有幾組學生測驗資料。
    int N;

    // 讀取資料組數；若沒有成功讀到資料，程式會直接結束。
    cin >> N;

    // 逐一處理每一組聽力、閱讀、口說分數。
    for (int i = 0; i < N; i++) {
        // 宣告三個分數變數，分別代表聽力、閱讀、口說。
        int listening, reading, speaking;
        cin >> listening >> reading >> speaking;

        // 計算三項總分，後面用來判斷是否能直接通過。
        int total = listening + reading + speaking;

        // 統計未滿 60 分的項目數量。
        int failCount = 0;
        if (listening < 60) failCount++;
        if (reading < 60) failCount++;
        if (speaking < 60) failCount++;

        // 檢查是否有任一項成績達到 80 分以上，補考規則會用到。
        bool hasHighScore = (listening >= 80 || reading >= 80 || speaking >= 80);

        // 判斷是否通過：三項都及格，或只有一項不及格且總分達到 220 分以上。
        if (failCount == 0 || (failCount == 1 && total >= 220)) {
            cout << "P" << endl;
        }
        // 判斷是否可補考：一項不及格但未通過，或兩項不及格且另一項達到 80 分以上。
        else if (failCount == 1 || (failCount == 2 && hasHighScore)) {
            cout << "M" << endl;
        }
        // 其餘情況都無法通過測驗。
        else {
            cout << "F" << endl;
        }
    }

    // 程式正常結束。
    return 0;
}
