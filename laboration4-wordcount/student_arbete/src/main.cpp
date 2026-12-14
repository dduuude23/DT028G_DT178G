/*  
    Laboration 3 - sort
    C++ fil
    Filnamn: main.cpp
    Skrivet av: Teklemariam Kesete Okubay
    Skapat datum: 2026-12-05
    Senast ändrat: 2026-12-14
    Kurs: introduktion till programmering
    Handledare: Mikael hasselmal
    Beskrivning: läser av en text och skriver ut de mest använda bokstaverna
    
*/    
#include "word_count.h"

int main() {

    /*
    det mesta av koden kommer förekomma i word_count, 
    där vi tilldelar countWords och rankWords som vi senare använder här
    */

    //ändra för att skriva ut mer ord.
    constexpr std::size_t Top_n = 10;

    /*
    definiera vilken fil vi använder. 
    eftersom vi aldrig kommer ändra denna filen eller byta
    så kan vi låta den vara en const
    */
    const auto räkna = countWords("data/hitchhikersguide.txt");
    const auto mest_förekommande = rankWords(räkna);
    printTop(mest_förekommande, Top_n);

    return 0;
}
