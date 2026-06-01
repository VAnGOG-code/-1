#include "Kreatin.h"

//Конструкторы
Kreatin::Kreatin(string nazvanie, double tsena, double vesUpak, string brend, 
        string tipKreatina, double kreatinPorzz)
        :SportivnayaDobavka(nazvanie, tsena, vesUpak, brend),
        tipKreatina(tipKreatina), kreatinPorzz(kreatinPorzz) {};

Kreatin::Kreatin(string nazvanie, double tsena, double vesUpak, double kreatinPorzz)
        :SportivnayaDobavka(nazvanie, tsena, vesUpak, "Generic"),
        tipKreatina("gidrohlorid"), kreatinPorzz(kreatinPorzz) {};

Kreatin::Kreatin(const Kreatin &copy)
        :SportivnayaDobavka(copy.poluchNazv(), copy.poluchTsena(), copy.poluchVesUpak(), copy.poluchBrend()),
        tipKreatina(copy.tipKreatina), kreatinPorzz(copy.kreatinPorzz) {};

//Геттеры/Сеттеры
string Kreatin::poluchTipKreatina() const {
    return tipKreatina;
}
double Kreatin::poluchKreatinPorzz() const {
    return kreatinPorzz;
}
void Kreatin::izmenTipKreatina(string tip) {
    tipKreatina = tip;
}
void Kreatin::izmenKreatinPorzz(double porzz) {
    kreatinPorzz = porzz;
}

//Собственные методы
void Kreatin::FazaZagruzki() const {
    if (tipKreatina == "monogidrat") {
        cout << "Для данного типа креатина нужна фаза загрузки" <<endl;
    }else{
        cout << "Для данного типа креатина фаза загрузки не нужна" <<endl;
    };
}
void Kreatin::PotrebWater(double vesSportika) const {
    cout << "При употреблении креатина нужно пить " << 50*vesSportika << " мл воды в день" << endl;
}

//Переопределённые методы
    void Kreatin::Zakazat() const  {
        cout << "Креатин заказан!!" << endl;
    };
    void Kreatin:: Upotrebit() const {
        cout << "Креатин употреблён!!" << endl;
    };
    double Kreatin::RasschetTsen() const {
        return SportivnayaDobavka::RasschetTsen();
    }
    double Kreatin::RasschetPorzz(double vesPorzz) const {
        return SportivnayaDobavka::RasschetPorzz(vesPorzz);
    }