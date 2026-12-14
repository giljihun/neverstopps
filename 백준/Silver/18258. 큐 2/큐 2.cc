#include <iostream>
#include <string>

using namespace std;

int myQueue[2000000];
int head = 0;
int tail = 0;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int N;
    cin >> N;
    
    while(N != 0) {
        string cmd;
        cin >> cmd;

        if (cmd == "push") {
            int X;
            cin >> X;
            myQueue[tail] = X;
            tail += 1;       
        } else if (cmd == "pop") {
            if (head == tail) {
                cout << -1 << '\n';
            } else {
                cout << myQueue[head] << '\n';
                head += 1;
            }
        } else if (cmd == "size") {
            cout << tail - head << '\n';
        } else if (cmd == "empty") {
            if (head == tail) {
                cout << 1 << '\n';
            } else {
                cout << 0 << '\n';
            }
        } else if (cmd == "front") {
            if (head == tail) {
                cout << -1 << '\n';
            } else {
                cout << myQueue[head] << '\n';
            }
        } else if (cmd == "back") {
            if (head == tail) {
                cout << -1 << '\n';
            } else {
                cout << myQueue[tail - 1] << '\n';
            }
        }
        
        N -= 1;
    }
    
    return 0;
}
