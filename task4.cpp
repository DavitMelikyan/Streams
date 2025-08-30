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
    std::fstream in ("task4.txt", std::ios_base::in);
    std::fstream out ("task4answ.txt");
    char c;
    while (in.get(c)) {
        cypher(c);
        out << c;
    }
}