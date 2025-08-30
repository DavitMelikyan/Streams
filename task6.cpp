#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
#include <sstream>
#include <vector>

int main() {
    std::fstream in ("task6.txt", std::ios_base::in);
    std::fstream out ("task6answ.txt", std::ios_base::out);
    std::unordered_map<std::string, int> mp;
    std::vector<std::string> words;
    while (in) {
        std::string word;
        in >> word;
        word[0] |= 32;
        if (!mp.count(word)) words.push_back(word);
        mp[word]++;
    }
    std::sort(words.begin(), words.end(), [&](const std::string& a, const std::string& b) { return mp[a] > mp[b]; });
    for (int i = 0; i < words.size(); ++i) {
        out << words[i] << " - " << mp[words[i]] << std::endl;
    }
}