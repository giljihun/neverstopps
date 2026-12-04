#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
   
    for (int i = 1; i < n+1; i++) {
        int starCount = 2 * i - 1;
        int blank = (2 * n - 1 - starCount) / 2;

        for (int j = blank; j > 0; j--) {
            cout << ' ';
        }    
        for (int j = starCount; j > 0; j--) {
            cout << '*';
        }  
        cout << '\n';
    }
    
    return 0;
}
