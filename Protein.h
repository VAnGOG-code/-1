#pragma once
#include "SportivnayaDobavka.h"

class Protein : public SportivnayaDobavka {
    private:

    string tipProteina;
    double proteinPorzz;

    public:

    //Конструторы
    Protein(string nazvanie, double tsena, double vesUpak, string brend, 
        string tipProteina, double proteinPorzz);

    Protein(string nazvanie, double tsena, double proteinPorzz);

    Protein(const Protein &copy);

    //Геттеры/Сеттеры
    string poluchTipProteina() const;
    double poluchProteinPorzz() const;
    void izmenTipProteina(string tipPr);
    void izmenProteinPorzz(double porzz);

    //Собственные методы
    void timePriem() const;
    void upotrebVegan() const;

    //Переопределённые методы
    void Zakazat() const override;
    void Upotrebit() const override;
    double RasschetTsen() const override;
    double RasschetPorzz(double vesPorzz) const override;
};