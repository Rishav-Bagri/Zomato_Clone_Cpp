#include <iostream>
#include "strategy/UpiPaymentStrategy.h"
#include "TomatoApp.h"
using namespace std;

OrderManager* OrderManager::instance = nullptr;

int main() {
    // Create TomatoApp Object
    TomatoApp* tomato = new TomatoApp();

    User* user = new User(101);
    cout << "User with ID: " << user->getId() << " is active." << endl;

    vector<Restaurant*> restaurantList = tomato->searchRestaurants(1);

    if (restaurantList.empty()) {
        cout << "No restaurants found!" << endl;
        return 0;
    }
    cout << "Found Restaurants:" << endl;
    for (auto restaurant : restaurantList) {
        cout << " - " << restaurant->getName() << endl;
    }

    tomato->selectRestaurant(user, restaurantList[0]);

    cout << "Selected restaurant: " << restaurantList[0]->getName() << endl;

    tomato->addToCart(user, "Chole Bhature");
    tomato->addToCart(user, "Samosa");

    tomato->printUserCart(user);

    Order* order = tomato->checkoutNow(user, "Delivery", new UpiPaymentStrategy("1234567890"), restaurantList[0]);
    
    tomato->payForOrder(user, order);

    delete tomato;
    delete user;
    
    return 0;
}