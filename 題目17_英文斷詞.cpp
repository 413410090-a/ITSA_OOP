#include <iostream>
#include <sstream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // 讀入整句英文敘述，因為句子中間會有空白，所以要用 getline。
    string line;
    getline(cin, line);

    // 將整句話轉成小寫，題目要求輸出時全部轉成小寫。
    for (int i = 0; i < line.length(); i++) {
        if (line[i] >= 'A' && line[i] <= 'Z') {
            line[i] = line[i] - 'A' + 'a';
        }
    }

    // 用 stringstream 依照空白切出每一個單字
    stringstream ss(line);
    string word; //暫時存放目前讀到的單字
    vector<string> words; //存已經輸出過的單字

    // 逐一讀出單字，只有第一次出現的單字才放進答案。
    while (ss >> word) {
        bool appeared = false;

        // 檢查目前單字之前有沒有出現過。
        for (int i = 0; i < words.size(); i++) {
            if (words[i] == word) {
                appeared = true;
            }
        }

        // 如果目前單字還沒出現過，就加入答案清單。
        if (!appeared) {
            words.push_back(word);
        }
    }

    // 依照原本出現順序輸出關鍵字，關鍵字之間用一個空白隔開。
    for (int i = 0; i < words.size(); i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << words[i];
    }
    cout << endl;

    return 0;
}
