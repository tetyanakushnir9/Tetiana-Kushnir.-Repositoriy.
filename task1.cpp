#include <iostream>
#include <string>
using namespace std;
enum CupSize { Small, Medium, Large };
struct OrderItem {
    string name;
    CupSize size;
    double price;
}; 
string getArticle(const OrderItem& item) {
    string pref = item.name.substr(0, 3);
    for (char& c : pref) {
        if (c >= 'a' && c <= 'z') c -= 32;
    }
    string sz = (item.size == Small) ? "S" : (item.size == Medium) ? "M" : "L";
    return pref + "-" + sz;
}
const OrderItem* findMostExpensive(const OrderItem* arr, int n, CupSize targetSize) {
    const OrderItem* best = nullptr;
    for (int i = 0; i < n; i++) {
        if (arr[i].size == targetSize) {
            if (!best || arr[i].price > best->price) {
                best = &arr[i];
            }
        }
    }
    return best;
}
void calculateCheck(const OrderItem* arr, int n, double& sum, int& count) {
    sum = 0;
    count = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i].price;
        if (arr[i].size == Large) count++;
    }
}
int main() {
    int n = 3;
    OrderItem* items = new OrderItem[n]{
        {"Latte", Medium, 65.0},
        {"Cappuccino", Large, 80.0},
        {"Espresso", Small, 45.0}
    };
    double sum = 0;
    int largeCount = 0;
    calculateCheck(items, n, sum, largeCount);

    cout << "Total sum: " << sum << endl;
    cout << "Large count: " << largeCount << endl;
    const OrderItem* exp = findMostExpensive(items, n, Large);
     if (exp) {
        cout << "Most expensive Large: " << exp->name << endl;
        cout << "Article: " << getArticle(*exp) << endl;
    }
    delete[] items;
    return 0;
}