#include <iostream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    bool wordPattern(string pattern, string s) {
        // 1. Split string 's' into individual words
        istringstream ss(s);
        vector<string> words;
        string word;
        while (ss >> word) {
            words.push_back(word);
        }

        // 2. Lengths must match for a valid bijection
        if (pattern.size() != words.size()) {
            return false;
        }

        // 3. Track two-way mappings
        unordered_map<char, string> charToWord;
        unordered_map<string, char> wordToChar;

        for (int i = 0; i < pattern.size(); ++i) {
            char c = pattern[i];
            string w = words[i];

            // Check if 'c' is already mapped to a different word
            if (charToWord.count(c) && charToWord[c] != w) {
                return false;
            }
            // Check if 'w' is already mapped to a different character
            if (wordToChar.count(w) && wordToChar[w] != c) {
                return false;
            }

            charToWord[c] = w;
            wordToChar[w] = c;
        }

        return true;
    }
};
