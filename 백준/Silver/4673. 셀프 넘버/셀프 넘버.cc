#include <iostream>
#include <string>

using namespace std;

int main() {
    bool selfNumbers[10001] = {};
    
    for (int i = 1; i < 10001; i++) {
        string s = to_string(i);
        int length = s.length();
        int result = i;
        
        for (int j = 0; j<length; j++) {
            result += s[j] -'0';    
        }
        
        if (result < 10001) {
            selfNumbers[result] = true;            
        }
    }
    
    for (int i = 1; i < 10001; i++) {
        if (!selfNumbers[i]) {
            cout << i << '\n';
        }
    }
    
    return 0;
}