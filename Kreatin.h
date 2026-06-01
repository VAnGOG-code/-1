#pragma once
#include "SportivnayaDobavka.h"

class Kreatin : public SportivnayaDobavka {
    private:

    string tipKreatina;
    double kreatinPorzz;

    public:
    //Конструкторы
    Kreatin(string nazvanie, double tsena, double vesUpak, string brend, 
        string tipKreatina, double kreatinPorzz);

    Kreatin(string nazvanie, double tsena, double vesUpak, double kreatinPorzz);

    Kreatin(const Kreatin &copy);

    //Геттеры/Сеттеры
    string poluchTipKreatina() const;
    double poluchKreatinPorzz() const;
    void izmenTipKreatina(string tip);
    void izmenKreatinPorzz(double porzz);

    //Собственные методы
    void FazaZagruzki() const;
    void PotrebWater(double vesSportika) const;

    //Переопределённые методы
    void Zakazat() const override;
    void Upotrebit() const override;
    double RasschetTsen() const override;
    double RasschetPorzz(double vesPorzz) const override;

};