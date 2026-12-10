#include <iostream>
#include <string>

using namespace std;

int main() {
    string doc, word;
    
    getline(cin, doc);
    getline(cin, word);
    
    int idx = 0;
    int result = 0;
    
    while(idx + word.length() <= doc.length()) {
        string window = "";
        for (int i = idx; i < idx + word.length(); i++) {
            window += doc[i];
        }

        if (word == window) {
            result += 1;
            idx += word.length();
        } else {
            idx += 1;
        }
    }
    
    cout << result;
}