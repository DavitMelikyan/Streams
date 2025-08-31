#include <iostream>
#include <fstream>
#include <unordered_set>
#include <string>
#include <sstream>

int main() {
    std::ifstream in ("task3.txt");
    std::ofstream out ("task3answ.txt");
    std::unordered_set<std::string> st;
    while (in) {
        std::string word;
        in >> word;
        if (st.count(word)) {
            out << "* ";
        } else {
            st.insert(word);
            out << word << " ";
        }
    }
    in.close();
    out.close();
}