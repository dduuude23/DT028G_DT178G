#include "word_count.h"

#include <cctype>
#include <algorithm>
#include <fstream>
#include <iostream>
#include <stdexcept>

    std::map<std::string, int> countWords(const std::string& filename) {
        std::ifstream file(filename);

        //vi skulle kunna skriva cerr istället för throw här
        //men eftersom koden inte kommer fungera vidare utan filen kan detta vara bättre
        if (!file) {   
            throw std::runtime_error("Kunde inte öppna " + filename);

        }   

        std::map<std::string, int> counts;
        std::string word;

        auto flush = [&] {

            //kollar om ordet är inte är tomt, ifall det är sant kollar den nästa och clearar förra
            if (!word.empty())
            {
                ++counts[word];
                word.clear();
            }
        
        };

        //här omvandlar vi char till ASCII och sedan tillbaka till en char 
        char c;
        while (file.get(c)) {
            const auto uc =static_cast<unsigned char>(c);
            if (std::isalpha(uc)) 
            {
                word += static_cast<char>(std::tolower(uc));
            }
            else {

                flush();
            }
        }
        
        //återvänder counts till main.cpp så att det skrivs ut
        return counts;
    }

    //WordFrequency definieras och kopplas till rankWords som senare skrivs ut i main.cpp
    std::vector<WordFrequency> rankWords(const std::map<std::string, int>& counts) {
        std::vector<WordFrequency> words;

        /*
        här gör vi en lista som orden ska finnas i, och om listan
        inte får plats gör vi den större och puttar back den ett steg
        */
        words.reserve(counts.size()); 

        for (const auto& [word, count]: counts)
        {
            words.push_back({word, count});
        }

        std::sort(words.begin(), words.end(),
            [](const WordFrequency& a, const WordFrequency& b) {
                if (a.count != b.count) {
                    return a.count > b.count;   //skriver ut högsta antalet först
                }
                
                return a.word < b.word;  //om inte högsta först, då skriver den ut alfabetiskt
            });
    
    
    return words;
        }
        
        void printTop(const std::vector<WordFrequency>& words, std::size_t n) {
            const std::size_t limit = std::min(n, words.size());
            //enkel for loop som börjar på noll för ordet och sedan skriver ut nästa
            for (size_t i = 0; i < limit; i++)
            {
                std::cout << words[i].count << ' ' << words[i].word << '\n';
            }
        }
