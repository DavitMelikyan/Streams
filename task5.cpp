#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::fstream in ("task5.txt", std::ios_base::in);
    std::fstream out ("task5answ.txt", std::ios_base::out);
    std::string res;
    getline(in, res);
    std::string line;
    int carry = 0;
    while (getline(in, line)) {
        carry = 0;
        int size = line.size() > res.size() ? res.size(): line.size();
        for(int i = 0; i < size; ++i) {
            int sum = (res[res.size() - i - 1] - '0') + (line[line.size() - i - 1] - '0') + carry;
            res[res.size() - i - 1] = (sum % 10) + '0';
            carry = sum / 10;
        }
        if (line.size() > res.size()) {
            for (int i = line.size() - res.size() - 1; i >= 0; --i) {
                int sum = (line[i] - '0') + carry;
                res.insert(res.begin(), (sum % 10) + '0');
                carry = sum / 10;
            }    
        } else {
            for (int i = res.size() - size - 1; i >= 0; --i) {
                if (!carry) break;
                int sum = (res[i] - '0') + carry;
                res[i] = (sum % 10) + '0';
                carry = sum / 10;
            }
        }
        if (carry) res.insert(res.begin(), carry + '0');
    }
    out << res;
}