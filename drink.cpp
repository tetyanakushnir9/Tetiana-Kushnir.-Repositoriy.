#include "drink.h"
int CoffeeDrink::counter = 0;
CoffeeDrink::CoffeeDrink() {
    name = "Unknown";
    volumeML = 0;
    caffeineMg = 0;
    counter++;
}
CoffeeDrink::CoffeeDrink(string n, int v, int c) {
    name = n;
    volumeML = v;
    caffeineMg = c;
    counter++;
}
CoffeeDrink::CoffeeDrink(const CoffeeDrink& other) {
    name = other.name;
    volumeML = other.volumeML;
    caffeineMg = other.caffeineMg;
    counter++;
}
string CoffeeDrink::getName() const { return name; }
void CoffeeDrink::setName(string n) { name = n; }
int CoffeeDrink::getVolumeML() const { return volumeML; }
void CoffeeDrink::setVolumeML(int v) { volumeML = v; }
int CoffeeDrink::getCaffeineMg() const { return caffeineMg; }
void CoffeeDrink::setCaffeineMg(int c) { caffeineMg = c; }
int CoffeeDrink::getCounter() {
    return counter;
}
bool hasMoreCaffeine(const CoffeeDrink& d1, const CoffeeDrink& d2) {
    return d1.caffeineMg > d2.caffeineMg;
}
ostream& operator<<(ostream& out, const CoffeeDrink& d) {
    out << "Drink: " << d.name << ", Volume: " << d.volumeML << "ml, Caffeine: " << d.caffeineMg << "mg";
    return out;
}