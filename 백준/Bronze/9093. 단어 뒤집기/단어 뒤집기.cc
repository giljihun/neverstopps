#include <iostream>
#include <string>

using namespace std;

string revLine(string line) {
        string result = "";
        
        for (int j = line.length() - 1; j >= 0; j--) {
            result += line[j];
        }
        
        return result;
    }

int main() {
    int T;
    cin >> T;
    cin.ignore();
    
    for (int i = 0; i < T; i++) {
        string line;
        getline(cin, line);
        
        string word = "";
        
        for (int k = 0; k < line.length(); k++) {
            if (line[k] != ' ') {
                word += line[k];                
            } else {
                cout << revLine(word) << ' ';         
                word = "";
            }
        }
        cout << revLine(word) << '\n';
    }
    
    return 0;
}