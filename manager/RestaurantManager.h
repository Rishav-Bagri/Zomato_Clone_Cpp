#ifndef ORDER_H
#define ORDER_H

#include <bits/stdc++.h>
#include "../models/Restaurant.h"
#include "../models/MenuItems.h"
#include "../models/User.h"
using namespace std;

class RestaruantManager{
    static RestaruantManager* instance;
    vector<Restaurant*> restaurants;
    
public:
    RestaruantManager* get(){
        if(instance==NULL){
            instance=new RestaruantManager();
        }
        return instance;
    }

    void addRestaurant(Restaurant* r){
        restaurants.push_back(r);
    }

    const vector<Restaurant*>& getRestaurants(){
        return restaurants;
    }
    

    vector<Restaurant*> getRestaurantsByLocation(int location){
        vector<Restaurant*> ans;
        for(auto&x:restaurants){
            if(abs(x->getLocation()-location)<=10)ans.push_back(x);
        }
        return ans;
    }

};

#endif