#ifndef USER_H
#define USER_H

#include <bits/stdc++.h>
#include "Cart.h"
using namespace std;

class User {
private:
    static int nextId;
    int id;
    Cart* cart;
    int address;

public:
    // constructor
    User(int address) {
        this->id = nextId++;
        this->address = address;
        cart=new Cart();
    }

    // getters
    int getId() {
        return id;
    }

    Cart* getCart() {
        return cart;
    }

    int getAddress() {
        return address;
    }

    // setters

    void setAddress(int address) {
        this->address = address;
    }
};
int User::nextId=1;

#endif