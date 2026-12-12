#include <iostream>

using namespace std;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int N;
    cin >> N;

    int P[N];
    
    for (int i = 0; i < N; i++) {
        cin >> P[i];
    }

    // 시간이 빠른 사람 순으로 일을 처리해야된다.
    // 왜냐하면, 그래야 후열 대기 시간이 최소기 때문.
    // 버블정렬
    for (int i = 0; i < N; i++) {
        for (int j = 0; j  < N - i - 1; j++) {
            if (P[j] > P[j + 1]) {
                int temp;
                temp = P[j + 1];
                P[j + 1] = P[j];
                P[j] = temp;
            }
        }
    }

    int result = 0;
    
    for (int i = 0; i < N; i++) {
        int middle = 0;
        for (int j = 0; j < i + 1; j++) {
            middle += P[j];
        }
        result += middle;
    }
    
    cout << result;
    
    return 0;
}
