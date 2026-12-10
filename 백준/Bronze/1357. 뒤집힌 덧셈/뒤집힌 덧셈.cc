#include <iostream>

using namespace std;

int rev(int num) {
    int revNum = 0;
    
    while (num != 0) {
        revNum = revNum * 10 + num % 10;
        num = num / 10;       
    }
    
    return revNum;
}

int main() {
    int X, Y;
    cin >> X >> Y;
    cout << rev(rev(X) + rev(Y));
    
    return 0;
}