#ifndef MENUITEMS_H
#define MENUITEMS_H

#include <bits/stdc++.h>
using namespace std;
class MenuItem {
private:
    static int nextId;
    int id;
    string name;
    int price;

public:
    MenuItem(string name, int price) {
        this->id = nextId++;
        this->name = name;
        this->price = price;
    }

    int getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    int getPrice() const {
        return price;
    }

    void setName(const string& name) {
        this->name = name;
    }

    void setPrice(int price) {
        this->price = price;
    }
};

int MenuItem::nextId=1;

#endif