/*  
    Laboration 1 - Min, max och medelvärde
    C++ fil
    filnamn: main.cpp
    Skrivet av: Teklemariam Kesete Okubay
    Skapat datum: 2026-11-26
    Senast ändrat: 2026-11-29
    Kurs: introduktion till programmering
    Handledare: Mikael hasselmal
    Beskrivning: Programmet skriver ut inmatad max, min och medel tal
*/    
#include <iomanip>
#include <iostream>

int main() {

    // deklaration av variabler.
    int tal;
    int min_tal;
    int max_tal;
    long long summa;
    long long antal;

    // första värdet läses separat. Indata har alltid minst ett heltal.
    std::cin >> tal;

    // Första talet är både minsta och största hittills.
    min_tal = tal;
    max_tal = tal;
    summa = tal;
    antal = 1;

    // läs ett värde i taget tills EOF (Ctrl+D i terminalen, eller slut på fil).
    while (std::cin >> tal) {
        if (tal < min_tal) {
            min_tal = tal;
        }
        if (tal > max_tal) {
            max_tal = tal;
        }
        summa += tal;
        antal++;
    }

    // Konvertera till double så att decimaler inte försvinner.
    double medelvarde = static_cast<double>(summa) / antal;

    std::cout << "Minsta talet är: " << min_tal << "\n";
    std::cout << "Största talet är: " << max_tal << "\n";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Medelvärdet är: " << medelvarde << "\n";

    return 0;
}
