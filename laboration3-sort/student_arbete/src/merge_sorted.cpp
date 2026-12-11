#include "merge_sorted.h"
#include <fstream>
#include <stdexcept>

    void merge_sorted(std::string file1, std::string file2, std::string output)
     {
        std::ifstream infil1 (file1);
        std::ifstream infil2 (file2);
        std::ifstream utfil (output);


        if (!infil1.is_open() || !infil2.is_open () || !utfil.is_open())
        {
            //här används <stdexcept> ifall våra filer inte kan öppnas
        throw std::runtime_error("Kunde inte öppna filerna.");


        }
        

     }
