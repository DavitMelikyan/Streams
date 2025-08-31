#include <iostream>
#include <fstream>
#include <string>

void cypher(char& c) {
    if (c >= 'a' && c <= 'z') {
        if (c == 'z') c = 'a';
        else ++c;
    } else if (c >= 'A' && c <= 'A') {
        if (c == 'Z') c = 'A';
        else ++c;
    }
}

void decypher(char& c) {
    if (c >= 'a' && c <= 'z') {
        if (c == 'a') c = 'z';
        else --c;
    } else if (c >= 'A' && c <= 'A') {
        if (c == 'A') c = 'Z';
        else --c;
    }
}

int main() {
    std::ifstream in ("task4.txt");
    std::ofstream out ("task4answ.txt");
    char c;
    while (in.get(c)) {
        cypher(c);
        out << c;
    }
    in.close();
    out.close();
}