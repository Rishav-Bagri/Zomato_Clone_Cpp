#ifndef NOTIFICATION_SERVICE_H
#define NOTIFICATION_SERVICE_H

#include <iostream>
#include "../models/Order.h"
using namespace std;

class NotificationService {
public:
    static void notify(Order* order) {
        cout << "\nNotification: New " << order->getType() << " order placed!\n";
        cout << "---------------------------------------------\n";

        cout << "Order ID: " << order->id << endl;
        cout << "Customer ID: " << order->u->getId() << endl;
        cout << "Restaurant: " << order->r->getName() << endl;

        cout << "Items Ordered:\n";
        for (auto item : order->menu) {
            cout << "   - " << item->getName()
                 << " (₹" << item->getPrice() << ")\n";
        }

        cout << "Total: ₹" << order->getTotal() << endl;
        cout << "Scheduled For: " << order->scheduled << endl;
        cout << "Payment: Done\n";

        cout << "---------------------------------------------\n";
    }
};

#endif