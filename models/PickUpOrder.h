#ifndef PICKUPORDER_H
#define PICKUPORDER_H

#include <bits/stdc++.h>
#include "Order.h"
using namespace std;

class PickUpOrder:public Order{
private:
    int restaurantAddress;

public:
    PickUpOrder() {
        restaurantAddress = 0;
    }

    string getType() const override {
        return "Pickup";
    }

    //Getter and Setters
    void setRestaurantAddress(const int& addr) {
        restaurantAddress = addr;
    }

    int getRestaurantAddress() const {
        return restaurantAddress;
    }
};

#endif