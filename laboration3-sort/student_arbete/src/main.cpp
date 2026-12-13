/*  
    Laboration 3 - sort
    C++ fil
    Filnamn: main.cpp
    Skrivet av: Teklemariam Kesete Okubay
    Skapat datum: 2026-12-04
    Senast ändrat: 2026-12-09
    Kurs: introduktion till programmering
    Handledare: Mikael hasselmal
    Beskrivning: Programmet länkar olika filer och sedan
    sorterar indata till en utfil.
    
*/    

#include <iostream>
#include <string>
#include <vector>
#include <stdexcept>
#include "is_sorted.h"
#include "merge_sorted.h"

int main() {
    const std::vector<std::string> files = {"data/A", "data/A1", "data/B"};
    std::vector<std::string> sorted_files;

    // kontollera varje fil med is_sorted
    for (const std::string& file : files) {
        if (is_sorted(file)) {
            std::cout << file << ": sorterad\n";
            sorted_files.push_back(file);
        } else {
            std::cout << file << ": Ej sorterad\n";
        }
    }

    // kollar om filerna är 2, annars skriver ut et fel meddelande
    if (sorted_files.size() != 2) {
        std::cout << "Fel: forvantade exakt 2 sorterade filer, hittade "
                  << sorted_files.size() << ".\n";
        return 1;
    }

    // här så mergar vi ihop de sorterade filerna
    const std::string output = "data/merged.txt";
    // "" är bara för synlighet. annars skriver den ut allting som en enda mening
    std::cout << "" << sorted_files[0] << ""
              << sorted_files[1] << "" << output << "...\n";

    try {
        merge_sorted(sorted_files[0], sorted_files[1], output);
    } catch (const std::runtime_error& e) {
        std::cout << "Fel: " << e.what() << "\n";
        return 1;
    }

    // kontrollera resultatet med is_sorted, skriver ut resultatet
    if (is_sorted(output)) {
        std::cout << output << ": sorterad.\n";
    } else {
        std::cout << output << ": Ej sorterad. Nagot gick fel.\n";
        return 1;
    }

    return 0;
}
