#include "Protein.h"

//Констуркторы
Protein::Protein(string nazvanie, double tsena, double vesUpak, string brend, 
        string tipProteina, double proteinPorzz)
        :SportivnayaDobavka(nazvanie, tsena, vesUpak, brend),
        tipProteina(tipProteina), proteinPorzz(proteinPorzz) {};

Protein::Protein(string nazvanie, double tsena, double proteinPorzz)
        :SportivnayaDobavka(nazvanie, tsena, 3000, "Whey Protein"),
        tipProteina("casein"), proteinPorzz(proteinPorzz) {};

Protein::Protein(const Protein &copy)
        :SportivnayaDobavka(copy.poluchNazv(), copy.poluchTsena(), copy.poluchVesUpak(), copy.poluchBrend()),
        tipProteina(copy.tipProteina), proteinPorzz(copy.proteinPorzz) {};

//Геттеры/Сеттеры
string Protein::poluchTipProteina() const {
    return tipProteina;
};
double Protein::poluchProteinPorzz() const {
    return proteinPorzz;
};
void Protein::izmenTipProteina(string tipPr) {
    tipProteina = tipPr;
};
void Protein::izmenProteinPorzz(double porzz) {
    proteinPorzz= porzz;
};

//Собственные методы
void Protein::timePriem() const {
    if (tipProteina == "casein") {
      cout << "Употребляйте утром" <<endl;
    }else if (tipProteina == "rastiteln") {
      cout << "Употребляйте перед тренировкой" <<endl;
    }
};
void Protein::upotrebVegan() const {
    if (tipProteina == "casein") {
       cout << "К сожалению, не подходит веганам" <<endl;
    }else if (tipProteina == "rastiteln") {
       cout << "Подходит для веганов" <<endl;
    }
};

//Переопределённые методы
    void Protein::Zakazat() const  {
        cout << "Протеин заказан!!" << endl;
    };
    void Protein:: Upotrebit() const {
        cout << "Протеин употреблён!!" << endl;
    };
    double Protein::RasschetTsen() const {
        return SportivnayaDobavka::RasschetTsen();
    }
    double Protein::RasschetPorzz(double vesPorzz) const {
       return SportivnayaDobavka::RasschetPorzz(vesPorzz);
    }