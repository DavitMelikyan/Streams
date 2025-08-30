#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>

int main() {
    std::fstream in ("task2.txt", std::ios_base::in);
    std::fstream out ("task2answ.txt", std::ios_base::out);
    std::fstream errs ("task2errors.txt", std::ios_base::out);
    std::vector<std::string> infos;
    std::vector<std::string> errors;
    std::vector<std::string> warnings;
    std::string line;
    while (getline(in, line)) {
        std::stringstream ss(line);
        std::string category;
        ss >> category;

        std::string rest;
        getline(ss, rest);
        if (category == "[INFO]") {
            infos.emplace_back(category + rest);
        } else if (category == "[ERROR]") {
            errors.emplace_back(category + rest);
        } else if (category == "[WARNING]") {
            warnings.emplace_back(category + rest);
        }
    }
    out << "Count of infos - " << infos.size() << std::endl;
    out << "Count of errors - " << errors.size() << std::endl;
    out << "Count of warnings - " << warnings.size() << std::endl;
    for (int i = 0; i < errors.size(); ++i) {
        errs << errors[i] << std::endl;
    }
}