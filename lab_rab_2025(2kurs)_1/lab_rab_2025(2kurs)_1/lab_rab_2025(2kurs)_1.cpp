#include <iostream>
#include <string>
#include <locale>

using namespace std;
//имя класса
class TV
{
// атрибуты класса
private:
    string name;
    int priceTV;
    string el_shop;
    int sumTV;

public:
    TV() : name(""), priceTV(0), el_shop(""), sumTV(0) {}

    TV(string n, int p, string e, int s) {
        setname(n);
        setprice(p);
        setshop(e);
        setsum(s);
    }

    void setname(const string& newname) {
        if (!newname.empty()) {
            name = newname;
        }
        else {
            cout << "Ошибка: Модель телевизора не может быть пустой!";
        }
    }
    string getname() const {
        return name;
    }

    void setprice (int p) {
        if (p>=1 && p<=1000000) {
            priceTV = p;
        }
        else{
            cout << "Ошибка: цена телевизора не может быть " << p;
        }
    }
    int getprice() const {
        return priceTV;
    }

    void setshop(const string& newshop) {
        if (!newshop.empty()) {
            el_shop = newshop;
        }
        else {
            cout << "Ошибка: Название интернет магазина не может быть пустой!";
        }
    }
    string getshop() const {
        return el_shop;
    }

    void setsum(int s) {
        if (s > 100000 || s<0) {
            cout << "Ошибка: В интернет магазине нету столько телевизоров!";
        }
        else {
            sumTV = s;
        }
    }
    int getsum() const {
        return sumTV;
    }

    // методы класса 
    int calculaterevenue() const{
        return priceTV * sumTV;
    }

    void printinfo() const {
        cout << "=== ИНФОРМАЦИЯ О МОДЕЛИ ТЕЛЕВИЗОРА ===" << endl;
        cout << "Модель: " << name << endl;                  
        cout << "Цена: " << priceTV << " руб." << endl;          
        cout << "Интернет магазин: " << el_shop << endl; 
        cout << "Количество проданных телевизоров: " << sumTV << " шт." << endl; 
        cout << "Вся выручка от этой модели: " << calculaterevenue() << " руб." << endl;
        cout << "=================================" << endl;
    }
};

int main()
{
    setlocale(LC_ALL, "Russian");
    // Способ 1: Создание объекта через конструктор с параметрами
    cout << "1 Модель телевизора:" << endl;
    TV model1("Иванов", 1985, "Кузя", -1); 
    model1.printinfo();  
    cout << endl;
}

