#include "word_count.h"

int main() {
    constexpr std::size_t Top_n = 50;

    const auto räkna = countWords("data/hitchhikersguide.txt");
    const auto mest_förekommande = rankWords(räkna);
    printTop(mest_förekommande, Top_n);

    return 0;
}
