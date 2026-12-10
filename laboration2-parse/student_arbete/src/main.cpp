/*  
    Laboration 2 - parse
    C++ fil
    Filnamn: main.cpp
    Skrivet av: Teklemariam Kesete Okubay
    Skapat datum: 2026-12-02
    Senast ändrat: 2026-12-05
    Kurs: introduktion till programmering
    Handledare: Mikael hasselmal
    Beskrivning: Programmet tar in en osorterad fil med data och sorterar utifrån olika kriterier
*/    

#include <fstream>
#include <iostream>
#include <string>

namespace {

const std::string INPUT_FILE = "data/names.txt";
const std::string OUTPUT_FILE = "data/output.txt";

// Tar bort blanktecken (inkl. '\r' från Windows-radslut) i början och slutet.
std::string trim(const std::string& s) {
    const std::string ws = " \t\r\n";
    std::size_t first = s.find_first_not_of(ws);
    if (first == std::string::npos) {
        return "";
    }
    std::size_t last = s.find_last_not_of(ws);
    return s.substr(first, last - first + 1);
}

// Förnamn = första ordet, efternamn = sista ordet på namnraden.
void splitName(const std::string& fullName, std::string& first, std::string& last) {
    const std::string ws = " \t";
    std::size_t firstEnd = fullName.find_first_of(ws);
    if (firstEnd == std::string::npos) {  // bara ett ord
        first = fullName;
        last = "";
        return;
    }
    std::size_t lastStart = fullName.find_last_of(ws);
    first = fullName.substr(0, firstEnd);
    last = fullName.substr(lastStart + 1);
}

// Näst sista siffran i ÅÅMMDDNNNN: jämn -> [K], udda -> [M].
std::string M_K(const std::string& pnr) {
    char digit = pnr[pnr.size() - 2];
    int value = digit - '0';
    return (value % 2 == 0) ? "[K]" : "[M]";
}

}  // namespace

int main() {
    std::ifstream in(INPUT_FILE);
    if (!in) {
        std::cerr << "Kunde inte öppna indatafilen: " << INPUT_FILE << '\n';
        return 1;
    }

    std::ofstream out(OUTPUT_FILE);
    if (!out) {
        std::cerr << "Kunde inte öppna utdatafilen: " << OUTPUT_FILE << '\n';
        return 1;
    }

    std::string nameLine, pnrLine, addressLine;
    while (std::getline(in, nameLine) &&
           std::getline(in, pnrLine) &&
           std::getline(in, addressLine)) {
        nameLine = trim(nameLine);
        pnrLine = trim(pnrLine);
        addressLine = trim(addressLine);

        std::string firstName, lastName;
        splitName(nameLine, firstName, lastName);

        out << lastName << ", " << firstName << ' ' << M_K(pnrLine) << '\n';
        out << addressLine << '\n';
    }

    return 0;
}
