    #include <iostream>
#include <string>
 
using namespace std;

int main() {
    string name;
    cin >> name;

    // 글자마다 개수 세기
    int alphabet[26] = {};
    
    for (int i = 0; i < name.length(); i++) {
        alphabet[name[i] - 'A'] += 1;
    }
    // 홀수 개인 글자가 2종류 이상이면 → I'm Sorry Hansoo
    int odd = 0;
    
    for (int i = 0; i < 26; i++) {
        if (alphabet[i] % 2 == 1) {
            odd += 1;
        }
    }
    
    if (odd >= 2) {
        cout << "I'm Sorry Hansoo";
    } else {
    // 아니면 A부터 Z까지 돌면서 왼쪽 절반 만들기 (개수의 절반씩)
        string left = "";
        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < (alphabet[i] / 2); j++) {
                left += 'A' + i;
            }
        }
        
        // 가운데 글자 (있으면)
        string mid = "";
        for (int i = 0; i < 26; i++) {
            if (alphabet[i] % 2 == 1) {
                mid = 'A' + i;
            }
        }
        // 오른쪽 = 왼쪽을 뒤집은 것
        string right = "";
        for (int i = left.length() - 1; i >= 0; i--) {
            right += left[i];
        }
        
        cout << left + mid + right;
    }
}