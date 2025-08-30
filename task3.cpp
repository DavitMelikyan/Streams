#include <iostream>
#include <fstream>
#include <unordered_set>
#include <string>
#include <sstream>

int main() {
    std::fstream in ("task3.txt", std::ios_base::in);
    std::fstream out ("task3answ.txt", std::ios_base::out);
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
}