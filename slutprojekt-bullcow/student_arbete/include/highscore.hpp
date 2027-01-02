#pragma once

#include <string>
#include <vector>

//ändra dessa ifall du vill ha fler kolumner eller längre namn

constexpr std::size_t MAX_PLACERINGAR = 10;
constexpr std::size_t MAX_NAMNLANGD = 20;

//en variable för resultatet
struct Resultat
{
    std::string namn;
    int gissningar;
};

//kontrollera att ett namn går att spara i tabellen. 
//Endast sann om namn har 1-20 tecken och inte speciella uttryck (t.ex <, >)
bool arGiltigtNamn(const std::string &namn);

//sortering av listan, minsta antalet gissningar för svar först
void laggTill(std::vector<Resultat> &lista, const Resultat &nytt);

//läsre listan och skriver ut sparade resultat 
std::vector<Resultat> lasHighscore(const std::string &filnamn);

//här sparar den listan, om den inte finns så skrivs den inte ut.
bool sparaHighscore(const std::string &filnamn, const std::vector<Resultat> &lista);
