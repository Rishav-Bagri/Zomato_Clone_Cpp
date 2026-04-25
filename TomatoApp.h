#ifndef TOMATO_APP_H
#define TOMATO_APP_H

#include <vector>
#include <string>
#include "models/User.h"
#include "models/Restaurant.h"

// Handling macro collision
#include "manager/RestaurantManager.h"
#undef ORDER_H

#include "models/Order.h"
#include "models/Cart.h"
#include "models/DeliveryOrder.h"
#include "models/PickUpOrder.h"
#include "manager/OrderManager.h"
#include "strategy/PaymentStrategy.h"
#include "services/NotificationService.h"

using namespace std;

class TomatoApp {
private:
    RestaruantManager rm;
public:
    TomatoApp() {
        initializeRestaurants();
    }

    void initializeRestaurants() {
        Restaurant* r1 = new Restaurant("Bikaner", 1);
        r1->addMenuItem(MenuItem("Chole Bhature", 120));
        r1->addMenuItem(MenuItem("Samosa", 15));

        Restaurant* r2 = new Restaurant("Haldiram", 2);
        r2->addMenuItem(MenuItem("Raj Kachori", 80));
        r2->addMenuItem(MenuItem("Pav Bhaji", 100));

        rm.addRestaurant(r1);
        rm.addRestaurant(r2);
    }

    vector<Restaurant*> searchRestaurants(int location) {
        return rm.getRestaurantsByLocation(location);
    }

    void selectRestaurant(User* user, Restaurant* restaurant) {
        // Unused since original Cart setter doesn't exist
    }

    void addToCart(User* user, const string& itemName) {
        for (auto restaurant : rm.getRestaurants()) {
            for (auto item : restaurant->getMenu()) {
                if (item.getName() == itemName) {
                    user->getCart()->addItem(new MenuItem(item.getName(), item.getPrice()));
                    return;
                }
            }
        }
    }

    Order* checkoutNow(User* user, const string& type, PaymentStrategy* ps, Restaurant* res) {
        if (user->getCart()->isEmpty()) return nullptr;

        Order* order;
        if (type == "Delivery") {
            order = new DeliveryOrder();
        } else {
            order = new PickUpOrder();
        }

        order->u = user;
        order->r = res; 
        order->menu = user->getCart()->getItems();
        order->paymentStrategy = ps;
        
        OrderManager::get()->addOrder(order);
        return order;
    }

    void payForOrder(User* user, Order* order) {
        order->makePayment();
        NotificationService::notify(order); 
        user->getCart()->clearCart();
    }

    void printUserCart(User* user) {
        cout << "Items in cart:\n";
        for (auto item : user->getCart()->getItems()) {
            cout << item->getId() << " : " << item->getName() << " : Rs." << item->getPrice() << endl;
        }
        cout << "Total: Rs." << user->getCart()->getTotal() << endl;
    }
};

#endif