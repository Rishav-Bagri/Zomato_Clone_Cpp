#ifndef ORDERMANAGER_H
#define ORDERMANAGER_H

#include <bits/stdc++.h>
#include "../models/Order.h"
using namespace std;

class OrderManager {
    static OrderManager* instance;
    vector<Order*> orders;

public:
    static OrderManager* get() {
        if (instance == NULL) {
            instance = new OrderManager();
        }
        return instance;
    }

    void addOrder(Order* order) {
        orders.push_back(order);
    }

    void listOrders() {
        for (auto order : orders) {
            order->showOrder();
            cout << "-------------------\n";
        }
    }
};

#endif