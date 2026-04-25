#ifndef CART_H
#define CART_H

#include <bits/stdc++.h>
#include "Restaurant.h"
#include "MenuItems.h"
using namespace std;

class Cart {
private:
    static int nextId;
    int id;
    Restaurant* restaurant;
    vector<MenuItem*> items;

public:
    Cart() {
        this->id = nextId++;
    }

    int getId() const {
        return id;
    }

    Restaurant* getRestaurant() const {
        return restaurant;
    }

    bool isEmpty(){
        if(items.size()==0)return 1;
        return 0;
    }

    bool size(){
        return items.size();
    }

    vector<MenuItem*> getItems() const {
        return items;
    }

    void addItem(MenuItem* item) {
        if(!restaurant){
            cerr<<"NO restaruant";
            return;
        }
        items.push_back(item);
    }

    void removeItem(MenuItem* item) {
        items.erase(remove(items.begin(), items.end(), item), items.end());
    }

    void clearCart() {
        items.clear();
    }

    int getTotal() const {
        int total = 0;
        for (auto item : items) {
            total += item->getPrice();
        }
        return total;
    }
};
int Cart::nextId = 1;
#endif