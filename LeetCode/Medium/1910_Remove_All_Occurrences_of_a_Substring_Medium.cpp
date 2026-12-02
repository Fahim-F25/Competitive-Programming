#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    string removeOccurrences(string s, string part) {
        while(s.length() > 0 && s.find(part) < s.length()){
            s.erase(s.find(part), part.length());
        }

        return s;
    }
};

int main(){
    Solution obj;
    string s, part;
    cout << "Enter the string: ";
    getline(cin, s);
    cout << "part: ";
    getline(cin, part);   
     
    string output = obj.removeOccurrences(s, part);
    cout << output << endl;

    return 0;
}