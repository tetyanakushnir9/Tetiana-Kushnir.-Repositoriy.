#include <iostream>
#include "drink.h"
using namespace std;
int main() {
    CoffeeDrink d1("Americano", 200, 80);
    CoffeeDrink d2("Espresso", 50, 120);
    cout << d1 << endl;
    cout << d2 << endl;
    if (hasMoreCaffeine(d2, d1)) {
        cout << d2.getName() << " has more caffeine than " << d1.getName() << endl;
    }
    cout << "Total created objects: " << CoffeeDrink::getCounter() << endl;
    return 0;
}