#pragma once

#include "kod.hpp"

#include <optional>
#include <vector>

struct Gissning
{
    //definierar kod och svar som används i de andra koderna
    int kod;
    Svar svar;
};

//kollar om g är rätt jämfört med de tidigare svaren
bool giltigGissning(int g, const std::vector<Gissning> &historik);

/*här tar vi fram nästa gissning från historiken
om tomt eller ingen gissning stämmer med svaret så har något gått fel*/
std::optional<int> genereraGissning(const std::vector<Gissning> &historik);
