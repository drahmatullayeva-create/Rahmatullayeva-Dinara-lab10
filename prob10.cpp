//
// Created by Dinara on 21/11/2025.
//
#include <iostream>
#include <string>
#include <cctype>   
using namespace std;

char toLowerChar(char ch) {
    return static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
}

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    const char* ptr = str;
    while (*ptr != '\0') {
        char ch = toLowerChar(*ptr);

        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowelCount++;
            else
                consonantCount++;
        }

        ptr++;
    }
}

int main() {
    string input;
    getline(cin, input);

    int vowels = 0, consonants = 0;
    countChar(input.c_str(), vowels, consonants);

    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;

    return 0;
}