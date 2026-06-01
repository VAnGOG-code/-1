#pragma once
#include <iostream>
#include <string>
using namespace std;

class SportivnayaDobavka {
    private:

    double tsena;
    double vesUpak;
    string brend;
    string nazvanie;

    public: 
    //Конструктор
    SportivnayaDobavka(string n,double t,double v, string b);

    //Собственные методы
    virtual double RasschetTsen() const=0;
    virtual double RasschetPorzz(double vesPorzz) const=0;
    
    //Методы для переопределения
    virtual void Zakazat() const;
    virtual void Upotrebit() const;

    //Геттеры
    double poluchTsena() const;
    double poluchVesUpak() const;
    string poluchBrend() const;
    string poluchNazv() const;

    //Сеттеры
    void izmenTsena(double t);
    void izmenVesUpak(double v);
    void izmenBrend(string b);
    void izmenNazv(string n);

    //Деструктор
    virtual ~SportivnayaDobavka();
};