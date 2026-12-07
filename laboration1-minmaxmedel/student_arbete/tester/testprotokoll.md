# Testprotokoll

## Syfte

Börja med små testfall där du själv kan beräkna rätt resultat. På så sätt jämför du programmet med ett resultat som har bestämts oberoende av programmet. Detta arbetssätt förbereder dig för automatiserad testning med testramverk som `unittest`.

Dokumentera minst tre egna testfall. Välj testfallen så att de tillsammans undersöker  **olika egenskaper och situationer** , exempelvis ett normalfall, ett gränsfall och ett specialfall. För varje testfall ska du ange:

* vilka indata som används,
* vilket resultat du förväntar dig,
* vilket resultat programmet ger,
* om testet är godkänt eller inte.

---

## Eget test 1

**Vad vill du kontrollera med testet?** enkel indata med viss antal nummer

**Indata:** 8 2 12

**Förväntat minimum:** 2

**Förväntat maximum:** 12

**Förväntat medelvärde:** 7.3333333

**Programmets resultat:** 7.33

**Godkänt:** Ja

---

## Eget test 2

**Vad vill du kontrollera med testet?** enkel indata med fler än 10 nummer

**Indata:** 5 1 0 7 23 77 123 8 23 55 434 1111 2 9

**Förväntat minimum:** 0

**Förväntat maximum:** 1111

**Förväntat medelvärde:** 134.142

**Programmets resultat:** 134.14

**Godkänt:** Ja

---

## Eget test 3

**Vad vill du kontrollera med testet?** om decimaler fungerar 

**Indata:** 5.5 6.2 14.5

**Förväntat minimum:** 5.5 

**Förväntat maximum:** 14.5

**Förväntat medelvärde:** 8.73

**Programmets resultat:** 5

**Godkänt:** Nej

---

# Slutlig körning med values.txt

När de små testerna är godkända kör du:

```bash
./minmax < data/values.txt
```

Dokumentera programmets resultat:

**Minimum:** -8

**Maximum:** 991 

**Medelvärde:** 489.15

## Kort slutsats

Skriv 1-3 meningar om vad dina tester ger dig för anledning att tro om programmets korrekthet.

Programmet fungerar relativt bra. verkar inte kunna tolka och kalkulera decimaler men detta är enkelt fixat om man
byter ut int (tal, min_tal, max_tal) till double (tal, min_tal, max_tal) så att inmatning av decimaler fungerar.
