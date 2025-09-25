#include <iostream>
#include <string>
using namespace std;

// Funkcija za risanje palačink
void drawPancakes() {
    cout << R"(
       ___________________
      /                   \
     |   PALAČINKE :)     |
      \___________________/
         (  (    )  )  
          )  )  (  (  
         (  (    )  )
    )";
    cout << "\n\n";
}

int main() {
    // Razpoložljive sestavine (stanja)
    int eggs = 2;            
    int flour = 250;         
    double milk = 0.5;       
    bool salt = true;        
    bool sugar = true;       
    bool oil = true;         
    bool butter = true;      
    bool nutella = true;     

    // Zahtevane sestavine
    const int reqEggs = 2;
    const int reqFlour = 250;
    const double reqMilk = 0.5;
    const bool reqSalt = true;
    const bool reqOil = true;
    const bool reqButter = true;
    const bool reqNutella = true;

    // Preveri sestavine
    if (eggs >= reqEggs && flour >= reqFlour && milk >= reqMilk &&
        salt == reqSalt && oil == reqOil && butter == reqButter && nutella == reqNutella) {

        cout << "Pozdrav — imamo dovolj sestavin za palačinke z Nutello!\n";
        cout << "Korak 1: Zmešamo jajca, mleko, moko, sol, sladkor in olje.\n";
        cout << "Testo pustimo stati 10–15 minut.\n";
        cout << "Korak 2: Segrejemo ponev in dodamo maslo ali olje.\n";
        cout << "Z zajemalko vlijemo testo, pečemo 1 minuto na eni strani, nato obrnem.\n";
        cout << "Pečemo še 30–60 sekund na drugi strani.\n";
        cout << "Korak 3: Palačinko premažemo z Nutello in oblikujemo.\n";
        cout << "Korak 4: Postrežemo še toplo palačinko.\n\n";

        // ASCII art
        cout << "Tukaj so tvoje palačinke:\n";
        drawPancakes();

    } else {
        cout << "No ingredients available\n";
    }

    return 0;
}
