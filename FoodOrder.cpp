#include <bits/stdc++.h>
using namespace std;


class FoodOrder{
    private:
    string customerName;
    string id;
    bool isOrdered;
    unordered_map<string, float>items;
    float totalAmount;
    public:
    FoodOrder(const string &customerName, const string &id){
        this->customerName = customerName;
        this->id = id;
        this->isOrdered = false;
        this->totalAmount = 0.0;
    }
    void addItems(const string &item, const float &price){
        if(isOrdered){
            cout << "can't add item after order is placed" << endl;
        }
        else{
            items[item]=price;
            totalAmount+=price;
            cout << "item is added" << endl;
        }
    }
    void order(){
        isOrdered = true;
        cout << "order is placed" << endl;
        cout << "bill:" << endl;
        for(auto &p:items){
            cout << p.first << " " << p.second<<endl;
        }
        cout << totalAmount << endl;
    }
};

int main(){
    FoodOrder order1("ranjit", "24gg10034");
    order1.addItems("chicken_tikka_masala", 120.22);
    order1.addItems("garlic naan", 80);
    order1.addItems("coke", 56.5);
    order1.order();
    return 0;
}