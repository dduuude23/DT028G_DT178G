# Testprotokoll

## Test 1 - normalisering
**Indata:**  hej HEJ Hej HEEEJ
**Förväntat:**  4 hej
**Faktiskt:**  4 hej
**Godkänt:** Ja

## Test 2 - frekvens och lika frekvens
**Indata:**  
**Förväntad ordning:**  
**Faktisk ordning:**  
**Godkänt:** Ja / Nej

## Test 3 - Top N
**Indata:**  hejsan HEjsan! hejsAn heJSAN? hur Hur HUR the THe och oCH!
**n:**  10
**Förväntat:**  

4 hejsan 
3 hur
2 the 
2 och

**Faktiskt:**  

4 hejsan 
3 hur
2 the 
2 och

**Godkänt:** Ja 

# Slutkörning hitchhikersguide.txt
**TOP_N:**  50
**Antal utskrivna poster:**  50
**Kontrollerad mot oberoende referens:**  ja
**Kort slutsats:** 
koden fungerar bra, dock kan problem uppså vid
saker som apostrofer då koden skriver ut 
en enkild bokstav separat från resten av ordet
