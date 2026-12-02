#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main() {
    std::unordered_map<int, int> matches;
    std::ifstream file("./input.txt");
    if (!file.is_open()) {
      std::cerr << "could not open file!";
      return 1;
    }
    for (int n; file >> n;) {
        matches[n]++;
    }

    //for (const auto& [id, count] : matches) {
    //    std::cout << id << ", " << count << std::endl;
    //}
    std::vector<std::pair<int, int>> entries(matches.begin(), matches.end());
    std::sort(entries.begin(), entries.end(), [](const auto& a, const auto& b){ return a.second > b.second; });

    int res = 1;
    int res_low = 1;

    int rev = entries.size();
    for (int i = 0; i < 3; ++i) {
        res *= entries[i].first;
        res_low *= entries[rev - i - 1].first;
    }
   
    std::cout << "Part 1: " << res << std::endl;
    std::cout << "Part 2: " << res_low << std::endl;

    return res;
}
