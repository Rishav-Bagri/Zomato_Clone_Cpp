#ifndef DELIVERYORDER_H
#define DELIVERYORDER_H

#include <bits/stdc++.h>
#include "Order.h"
using namespace std;

class DeliveryOrder:public Order{
private:
    int userAddress;

public:
    DeliveryOrder() {
        userAddress = 0;
    }

    string getType() const override {
        return "Delivery";
    }

    //Getter and Setters
    void setUserAddress(const int& addr) {
        userAddress = addr;
    }

    int getUserAddress() const {
        return userAddress;
    }
};

#endif