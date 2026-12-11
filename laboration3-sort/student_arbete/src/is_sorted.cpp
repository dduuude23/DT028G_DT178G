#include "is_sorted.h"
#include <fstream>

    bool is_sorted(std::string filename) {
        std::ifstream infil(filename);

        //kollar ifall infilen kan öppnas, annars skriver den ut false
        if (!infil.is_open()) {

            return false;
    }

    // deklarera variabel
    int previous;
    int current;

    infil >> previous;

    // while loop som kollar att talet är större än det förra, kollar också om talet är samma storlek *efter*
    while (infil >> current)
    {
       if (current < previous)

       {
        return false;
       }
       
       previous = current;

    }
    
    return true;

    }
