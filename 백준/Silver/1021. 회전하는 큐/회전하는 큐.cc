#include <iostream>

using namespace std;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    bool removed[51] = {};

    int current = 1;
    int cnt = 0;
    int result = 0;

    while(M != 0) {
        int target;
        cin >> target;
        int left = 0, right = 0;

        while (current != target) {
            if (removed[current] == true) {
                if (current == N) {
                    current = 1;
                    continue;
                } else {
                    current += 1;
                    continue;
                }
            } else {
                if (current == N) {
                    current = 1;
                } else {
                    current += 1;
                }
                left += 1;
            }       
        }

        right = (N - cnt) - left;
        removed[target] = true;
        cnt += 1;
        M -= 1;

        if (left > right) {
            result += right;
        } else {
            result += left;
        }
    }

    cout << result;

    return 0;
}