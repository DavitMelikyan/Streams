#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>

int main() {
    std::ifstream in ("task7.csv");
    std::ofstream out ("task7answ.json");
    std::vector<std::string> categories;
    std::vector<std::vector<std::string>> words;
    std::string line;
    getline(in,line);
    std::stringstream ss(line);
    std::string word;
    while (getline(ss, word, ',')) {
        categories.push_back(word);
    }

    while(getline(in, line)) {
        std::stringstream ss(line);
        std::vector<std::string> linevec;
        while (getline(ss, word, ',')) {
            linevec.push_back(std::move(word));
        }
        words.push_back(linevec);
    }


    out << "[" << std::endl;
    for (int i = 0; i < words.size(); ++i) {
        out << "  {";
        for (int j = 0; j < categories.size(); ++j) {
            out << "\"" << categories[j] << "\": ";
            if (std::all_of(words[i][j].begin(), words[i][j].end(), ::isdigit)) {
                out << words[i][j];
            } else {
                out << "\"" << words[i][j] << "\"";
            }
            if (j < categories.size() - 1) out << ", ";
        }
        out << "}";
        if (i < words.size() - 1) out << ",";
        out << std::endl;
    }
    out << "]" << std::endl;
    in.close();
    out.close();
}