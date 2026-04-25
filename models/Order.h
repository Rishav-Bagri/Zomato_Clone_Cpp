#ifndef ORDER_H
#define ORDER_H

#include <bits/stdc++.h>
#include "Restaurant.h"
#include "MenuItems.h"
#include "../strategy/PaymentStrategy.h"
#include "User.h"
using namespace std;

class Order {
public:
    static int nextId;
    int id;

    User* u;
    Restaurant* r;
    vector<MenuItem*> menu;

    PaymentStrategy* paymentStrategy;

    int scheduled; // time
    Order() {
        u = nullptr;
        r = nullptr;
        paymentStrategy = nullptr;
 
        scheduled = 0;
        id = ++nextId;
    }
    Order(User* user, Restaurant* res, vector<MenuItem*> items, int time) {
        id = nextId++;
        u = user;
        r = res;
        menu = items;
        scheduled = time;
    }

    int getTotal() {
        int total = 0;
        for (auto item : menu) {
            total += item->getPrice();
        }
        return total;
    }

    void addItem(MenuItem* item) {
        menu.push_back(item);
    }

    void removeItem(MenuItem* item) {
        menu.erase(remove(menu.begin(), menu.end(), item), menu.end());
    }

    void showOrder() {
        cout << "Order ID: " << id << endl;
        cout << "Items: " << menu.size() << endl;
        cout << "Total: " << getTotal() << endl;
    }

    void makePayment() {
        if (paymentStrategy) {
            paymentStrategy->pay(getTotal());
        } else {
            cout << "No payment method selected\n";
        }
    }

    virtual string getType() const =0;

};
int Order::nextId = 1;
#endif