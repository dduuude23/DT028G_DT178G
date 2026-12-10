# Testprotokoll

Skapa små egna testfiler där du kan skriva den förväntade utdatafilen för hand. Dokumentera minst tre tester.

## Test 1 - Del 1
**Vad kontrolleras?** om namn sorteras.
**Testfilens innehåll:** 

Joshua Ekström                             
Siri Danielsson                                 
Nikki Eriksson                                
Valentin Jönsson

**Förväntad utdata:**  

Ekström, Joshua 
Danielsson, Siri 
Eriksson, Nikki
Jönsson, Valentin 

**Faktisk utdata:**  

Ekström, Joshua [M]
Danielsson, Siri [K]
Eriksson, Nikki [K]
Jönsson, Valentin [M]

**Godkänt:** Ja

## Test 2 - Flera poster
**Vad kontrolleras?**  om poster kan sorteras
**Testfilens innehåll:** 

Mogata Sjöhagen 88, 233 00  SVEDALA
Syrengården 74, 420 17  OLOFSTORP
Sörbylund 29, 523 73  GRÖNAHÖG
Mjölkalånga 33, 260 30  VALLÅKRA

**Förväntad utdata:**  

Mogata Sjöhagen 88, 233 00  SVEDALA                                        
Syrengården 74, 420 17  OLOFSTORP                                        
Sörbylund 29, 523 73  GRÖNAHÖG                                        
Mjölkalånga 33, 260 30  VALLÅKRA                                        

**Faktisk utdata:**  

Ekström, Joshua [M]
Mogata Sjöhagen 88, 233 00  SVEDALA
Danielsson, Siri [K]
Syrengården 74, 420 17  OLOFSTORP
Eriksson, Nikki [K]
Sörbylund 29, 523 73  GRÖNAHÖG
Jönsson, Valentin [M]
Mjölkalånga 33, 260 30  VALLÅKRA

**Godkänt:** Ja 

## Test 3 - Del 2, båda klassificeringarna
**Vad kontrolleras?**  om både namn och post fungerar.
**Testfilens innehåll:**  

Timothy Pettersson
2910168638
Törneby 67, 182 33  DANDERYD                                        
Åsa Åberg
5501030042
Kläppinge 57, 640 40  STORA SUNDBY                                        
Othilia Jonasson
6503236900
Norrfjäll 3, 760 21  VÄTÖ                                        
Lucia Gustafsson
8801076004
Ellenö 93, 612 61  FINSPÅNG

**Förväntad utdata:**  

Pettersson, Timothy [M]
Törneby 67, 182 33  DANDERYD
Åberg, Åsa [K]
Kläppinge 57, 640 40  STORA SUNDBY
Jonasson, Othilia [K]
Norrfjäll 3, 760 21  VÄTÖ
Gustafsson, Lucia [K]
Ellenö 93, 612 61  FINSPÅNG

**Faktisk utdata:**  
programmet skrev ut information från names.txt
**Godkänt:** Nej  

# Slutlig körning med names.txt
Kör programmet mot den medföljande `data/names.txt`.

**Kunde filen läsas:** Ja 
**Skapades output.txt:** Ja 
**Antal behandlade poster (om du kontrollerade detta):**  detta kontrollerades inte.
**Kontrollerade du början, mitten och slutet av utdatafilen:** Ja / Nej  
**Kort slutsats:**  Koden fungerar, dock skrivs inte hur många som kontrollerades.
