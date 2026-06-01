#include <iostream>
#include <string>
#include <windows.h>
#include "Kreatin.h"
#include "Protein.h"
#include "SportivnayaDobavka.h"
using namespace std;

int main(){
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    SportivnayaDobavka* dobavki[6];
    
    Protein* p = new Protein("Whey Gold", 1000, 2000, "Optimum", "rastiteln", 24);
    Kreatin* k = new Kreatin("Creapure", 600, 300, "Universal", "monogidrat", 5);

    dobavki[0] = new Protein("Whey Gold", 1000, 2000, "Optimum", "rastiteln", 24);;
    dobavki[1] = new Kreatin("Creapure", 600, 300, "Universal", "monogidrat", 5);;
    dobavki[2] = new Protein("Plant Protein", 2800, 20);
    dobavki[3] = new Kreatin("Kre-Alkalyn", 1000, 600, 3);
    dobavki[4] = new Protein(*p);
    dobavki[5] = new Kreatin(*k);
    
    //dobavki[2]->Zakazat();
    //dobavki[2]->Upotrebit();
    //dobavki[2]->RasschetTsen();
    //dobavki[2]->RasschetPorzz(22);

    
    //dobavki[3]->Upotrebit();
    //dobavki[3]->RasschetTsen();
    //dobavki[3]->RasschetPorzz(12);

    dynamic_cast<Kreatin*>(dobavki[2])->FazaZagruzki();
    dobavki[3]->Zakazat();

    //dynamic_cast<Kreatin*>(dobavki[3])->PotrebWater(75);
    //dynamic_cast<Kreatin*>(dobavki[3])->FazaZagruzki();
    //for (int i = 0; i < 6; ++i) {
    //    delete dobavki[i];
    //}

    return 0;
}
