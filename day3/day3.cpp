#include <iostream>
#include <vector>
#include <fstream>

// go towards the right and down. see if there's a match for each index with #. Then check opposite corne// go towards the right and down. see if there's a match for each index with #. Then check opposite corner.
int main() {

    std::ifstream file("./input.txt");
    std::string s;
    std::vector<std::string> tree_map = {};
    int square_count = 0;

    // map the string into an array of lines
    if (!file.is_open()) {
      std::cerr << "could not open file!";
      return 1;
    }
    
    std::string line;
    while (std::getline(file, line)) {
        tree_map.push_back(line);
    }

    // traverse
    for (int i = 0; i < tree_map.size(); ++i) {
        for (int j = 0; j < tree_map[i].length(); ++j) {
            if (tree_map[i][j] == '#') {
                int x = i + 1;
                int y = j + 1;
                while (x < tree_map.size() && y < tree_map[i].length()) {
                    if (tree_map[x][j] == '#' && tree_map[i][y] == '#' && tree_map[x][y] == '#') {
                        square_count++;
                    }
                    x++;
                    y++;
                }
            }
        }
    }
    std::cout << square_count << std::endl;

    return 0;
}


















