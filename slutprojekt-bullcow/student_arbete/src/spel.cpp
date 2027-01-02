#include <iostream>
#include <vector>

#include "spel.hpp"

#include "gissare.hpp"
#include "highscore.hpp"
#include "inmatning.hpp"
#include "kod.hpp"

namespace
{

Svar fragaEfterSvar(int gissning)
{
    std::cout << "\nMin gissning: " << gissning << '\n';
    //koden kollar bara motsatsen av vad du skriver in. då behöver vi endast spara det rätta svaret och jämföra med inmatning
    while (true)
    {
        const std::optional<Svar> svar = tolkaSvar(lasRad("Bulls och cows (t.ex. 1 2): "));
        if (!svar)
        {
            std::cout << "Skriv två heltal med mellanslag: först bulls, sedan cows.\n";
        }
          //skriver ut ifall talet som är inmatad är för stort
        else if (!arMojligtSvar(*svar))
        {
            std::cout << "Det svaret är omöjligt. Summan får vara högst " << ANTAL_SIFFROR
                      << ", och 3 bulls med 1 cow kan inte förekomma.\n";
        }
        else
        {
        return *svar;

        }

    }
}

int slumpkod
{
  
}
