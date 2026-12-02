
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    void reverseString(string& s) {
        int st = 0;
        int end = s.size() - 1;

        while (st < end) {
            swap(s[st], s[end]);
            st++;
            end--;
        }
    }
};

int main() {
    Solution obj;

    string s;
    getline(cin, s);

    obj.reverseString(s);

    cout << s << endl;

    return 0;
}
