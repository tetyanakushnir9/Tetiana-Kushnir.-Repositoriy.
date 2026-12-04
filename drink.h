#pragma once
#include <string>
#include <iostream>
using namespace std;
class CoffeeDrink {
private:
    string name;
    int volumeML;
    int caffeineMg;
    static int counter; 
public:
    CoffeeDrink();
    CoffeeDrink(string n, int v, int c);
    CoffeeDrink(const CoffeeDrink& other);
    string getName() const;
    void setName(string n);
    int getVolumeML() const;
    void setVolumeML(int v);
    int getCaffeineMg() const;
    void setCaffeineMg(int c);
    static int getCounter();
    friend bool hasMoreCaffeine(const CoffeeDrink& d1, const CoffeeDrink& d2);
    friend ostream& operator<<(ostream& out, const CoffeeDrink& d);
};
