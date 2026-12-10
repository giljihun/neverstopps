#include <iostream>

using namespace std;

int main() {
    bool selfNumbers[10001] = {};
    
    for (int i = 1; i < 10001; i++) {
        int result = i;
        int rest = i;
        
        while (rest > 0) {
            result = result + (rest % 10);
            rest = rest / 10;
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