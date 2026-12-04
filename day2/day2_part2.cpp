#include <fstream>
#include <iostream>
#include <map>
#include <string>
#include <algorithm>


bool stupid_convert(char a, char b) {
        std::map<char, int> stupid_convert = {
            {'r', 0}, {'v', 1}, {'b', 2}, {'g', 3}, {'y', 4}, {'o', 5}   
        };
        return stupid_convert[a] < stupid_convert[b];
}

int main() {

    std::map<char, int> convert = {
        {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
    };
    std::ifstream file("./input.txt");
    std::string s;
    getline(file, s);


    std::sort(s.begin(), s.end(), stupid_convert);
    std::cout << s << "\n";

    int res = (s[0] == 'r') ? 6 : convert[s[0]];
    for (int i = 1; i < s.length(); ++i) {
        int curr = convert[s[i]];
        int prev = convert[s[i-1]];
        if (curr < prev) {
            res += 6 - prev + curr;
        }
        else if (curr == prev) {
            res += 6;
        }
        else {
            res += curr - prev;
        }
    }
    
    std::cout << res << std::endl;

    return 0;
}
