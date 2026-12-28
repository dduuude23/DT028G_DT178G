#include "merge_sorted.h"
#include <fstream>
#include <stdexcept>

    void merge_sorted(std::string file1, std::string file2, std::string output)
     {
        std::ifstream infil1 (file1);
        std::ifstream infil2 (file2);
        std::ofstream utfil (output);

        //här använder vi || för att vi vill kolla flera filer i samma if-statement

        /*
        annars skulle vi behöva göra tre separata if-statements
        bara för att skriva ut ett felmeddelande i sista filen
        */
        
        if (!infil1.is_open() || !infil2.is_open () || !utfil.is_open())
        {
            //här används <stdexcept> ifall våra filer inte kan öppnas
        throw std::runtime_error("Filer kunde inte öppnas, testa igen.");

        }
     

        int a;
        int b; 

        //kollar första talet i fil a, kontrollerar om det lyckades, sedan gör detsamma i fil b
        bool hasA = static_cast<bool>(infil1 >> a);
        bool hasB = static_cast<bool>(infil2 >> b);

        while (hasA && hasB) {
            if (a <= b) {
                utfil << a << '\n';
                hasA = static_cast<bool>(infil1 >> a);
            }
            else {   
                utfil << a << '\n';
                hasB = static_cast<bool>(infil2 >> b);
            }
        }
        while (hasA) {
            utfil << a << '\n';
            hasA = static_cast<bool>(infil1 >> a);
        }

        while (hasB) {
            utfil << b << '\n';
            hasB = static_cast<bool>(infil2 >> b);
        }
        
     }
