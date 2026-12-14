#ifndef WORD_COUNT_H
#define WORD_COUNT_H

#include <cstddef>
#include <map>
#include <string>
#include <vector>

struct WordFrequency {
    std::string word;
    int count;
};

std::map<std::string, int> countWords(const std::string& filename);
std::vector<WordFrequency> rankWords(const std::map<std::string, int>& counts);
void printTop(const std::vector<WordFrequency>& words, std::size_t n);

#endif
