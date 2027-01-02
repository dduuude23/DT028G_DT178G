/*  
    Slutprojekt - Bullcow
    C++ fil
    Filnamn: main.cpp
    Skrivet av: Teklemariam Kesete Okubay
    Skapat datum: 2026-12-23
    Senast ändrat: 2027-01-01
    Kurs: introduktion till programmering
    Handledare: Mikael hasselmal
    Beskrivning: Enkelt spel 
    
*/ 

//filer som är länkade 
#include "inmatning.hpp"
#include "spel.hpp"

#include <iostream>
#include <random>

int main()
{
    //relativ sökväg för highscore
    const std::string highscoreFil = "data.txt";
    //våran random-gen 
    std::mt19937 slump(std::random_device{}());

    std::cout << "Välkommen till Bulls and Cows!\n";
    try
    {
        //loop för saker du kan göra i spelet. (1 låter dig välja kod o.s.v)
        while (true)
        {
            std::cout << "\n1. Jag gissar ditt tal\n"
                      << "2. Du gissar mitt tal\n"
                      << "3. Visa highscore\n"
                      << "4. Avsluta\n";
            const std::string val = lasRad("Välj 1-4: ");
            if (val == "1")
            {
                spelaSomKodmakare();
            }
            else if (val == "2")
            {
                spelaSomKodknackare(slump, highscoreFil);
            }
            else if (val == "3")
            {
                visaHighscore(highscoreFil);
            }
            else if (val == "4")
            {
                break;
            }
            //alla tal över som vi inte har definerat blir ogiltiga
            else
            {
                std::cout << "Ogiltigt val. Skriv en siffra från 1 till 4.\n";
            }
        }
    }
    catch (const InmatningSlut &)
    {
        std::cout << "\nInmatningen avslutades.\n";
    }
    std::cout << "Hej då!\n";
    return 0;
}
