#include <iostream>
using namespace std;

int discount(int price, int pct)
{
    int discount = price / 100 * pct;
    
    return discount;
}

int round_money(int price)
{
    return std::round(price);
}

int priceWithDiscount(int price, int pct)
{
    int priceWithDiscount = price - discount(price, pct);
    
    return priceWithDiscount;
}

int main(int argc, char* argv[])
{
    setlocale(LC_ALL, "ru-Ru.utf-8");
    
    cout << "Введи то, столько у тебя денег и то, какая у тебя скидка \n";
    int price;
    cin >> price;
    int pct;
    cin >> pct;
    
    cout << "у тебя будет больше денег со скидкой: " << discount(price, pct) << "\n";
    cout << "округленные деньги: " << round_money(price) << "\n";
    cout << "сколько по итогу у тебя денег будет: " << priceWithDiscount(price, pct) << endl;
}
