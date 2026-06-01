#include "SportivnayaDobavka.h"

//Конструктор
SportivnayaDobavka::SportivnayaDobavka(string n, double t, double v, string b)
 : nazvanie(n), tsena(t), vesUpak(v), brend(b) {};


//Геттеры
string SportivnayaDobavka::poluchNazv() const {
    return nazvanie;
};
double SportivnayaDobavka::poluchVesUpak() const {
    return vesUpak;
};
double SportivnayaDobavka::poluchTsena() const {
    return tsena;
};
string SportivnayaDobavka::poluchBrend() const {
    return brend;
};

//Сеттеры
void SportivnayaDobavka::izmenTsena(double t) {
    tsena = t;
};
void SportivnayaDobavka::izmenVesUpak(double v) {
    vesUpak = v;
};
void SportivnayaDobavka::izmenBrend(string b) {
    brend = b;
};
void SportivnayaDobavka::izmenNazv(string n) {
    nazvanie = n;
};


//Собственные методы
double SportivnayaDobavka::RasschetTsen() const {
    if (vesUpak <= 0) return 0;
    return tsena / vesUpak;
};
double SportivnayaDobavka::RasschetPorzz(double vesPorzz) const {
    if (vesUpak <= 0) return 0;
    return vesUpak / vesPorzz;
};

//Методы для перекрытия
void SportivnayaDobavka::Zakazat() const {
  cout << "Заказ оформлен!!!" << endl;
};
void SportivnayaDobavka::Upotrebit() const {
  cout << "Продукт употреблён" << endl;
};

//Деструктор
SportivnayaDobavka::~SportivnayaDobavka() {
    cout << nazvanie << " : Удалён!" <<endl;
};