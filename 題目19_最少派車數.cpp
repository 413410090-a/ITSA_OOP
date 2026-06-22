#include <iostream>
using namespace std;

int main() {
    // 讀入任務數量 n。
    int n;
    cin >> n;

    // hourCount[i] 表示第 i 小時到第 i + 1 小時之間，需要幾台車。
    // 因為時間範圍是 1 到 24，所以開 25 格即可。
    int hourCount[25] = {0};

    // 逐一讀入每筆任務的出發時間 s 和返回時間 d。
    for (int i = 0; i < n; i++) {
        int s, d;
        cin >> s >> d;

        // 任務從 s 持續到 d，但 d 時刻已經回來，可以立刻接下一趟。
        // 所以只計算 s, s+1, ..., d-1 這些時段。
        for (int hour = s; hour < d; hour++) {
            hourCount[hour]++;
        }
    }

    // 找出同一個時段最多同時需要幾台車，這就是最少派車數。
    int answer = 0;
    for (int hour = 1; hour <= 24; hour++) {
        if (hourCount[hour] > answer) {
            answer = hourCount[hour];
        }
    }

    // 輸出最少需要的車輛數。
    cout << answer << endl;

    return 0;
}
