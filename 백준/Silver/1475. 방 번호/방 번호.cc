#include <iostream>
#include <string>

using namespace std;

int main() {
    string n;
    cin >> n;
    
    // 카드별 숫자세기
    int cnt[10] = {};
    
    for (int i = 0; i < n.length(); i++) {
        int card = n[i] - '0';
        cnt[card] += 1;
    }
    
    // 6, 9 제외 최대갯수 구하기
    int maxCnt = 0;
    
    for (int i = 0; i < 10; i++) {
        if ((cnt[i] > maxCnt) && (i != 6 && i != 9)) {
            maxCnt = cnt[i];
        }
    }

    // 6/9 세트 구하기
    int sixNineSet = (cnt[6] + cnt[9] + 1) / 2;
    
    if (maxCnt > sixNineSet) {
        cout << maxCnt;
    } else {
        cout << sixNineSet;
    }
 
    return 0;
}