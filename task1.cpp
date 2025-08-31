#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>

struct Student {
    std::string m_name;
    int m_grade;
};

int main() {
    std::ifstream in ("task1.txt");
    std::ofstream out ("task1answ.txt");
    std::vector<Student> vec;
    std::string line;
    while (getline(in, line)) {
        std::stringstream ss(line);
        std::string name;
        int num1 = 0;
        int num2 = 0;
        int num3 = 0;
        getline(ss, name, ',');
        ss >> num1;
        ss >> num2;
        ss >> num3;
        int res = 0.3 * num1 + 0.3 * num2 + 0.4 * num3;
        vec.emplace_back(Student{name, res});
    }
    std::sort(vec.begin(), vec.end(), [](const Student &a, const Student &b) { return a.m_grade > b.m_grade; });
    for (int i = 0; i < vec.size(); ++i) {
        out << vec[i].m_name << " : " << vec[i].m_grade << std::endl;
    }
    in.close();
    out.close();
}