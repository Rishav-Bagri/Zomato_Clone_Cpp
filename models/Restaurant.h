#ifndef RESTAURANT_H
#define RESTAURANT_H

#include <bits/stdc++.h>
#include "MenuItems.h"
using namespace std;

class Restaurant {
private:
    static int nextRestaurantId;
    int id;
    string name;
    int location;
    vector<MenuItem> menu;

public:
    // constructor
    Restaurant(string name, int location) {
        this->id = nextRestaurantId++;
        this->name = name;
        this->location = location;
    }

    // --- getters ---
    int getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    int getLocation() const {
        return location;
    }

    const vector<MenuItem>& getMenu() const {
        return menu;
    }

    // --- setters ---
    void setName(const string& name) {
        this->name = name;
    }

    void setLocation(int location) {
        this->location = location;
    }

    void setMenu(const vector<MenuItem>& menu) {
        this->menu = menu;
    }

    // optional: add single item
    void addMenuItem(const MenuItem& item) {
        menu.push_back(item);
    }
};

int Restaurant::nextRestaurantId=1;

#endif