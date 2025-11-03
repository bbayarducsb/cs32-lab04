#ifndef CUSTOMITEM_H
#define CUSTOMITEM_H

#include "IceCreamItem.h"
#include <map>

class CustomItem : public IceCreamItem {
    public: 
        CustomItem(std::string size);
        void addTopping(std::string toppingType); 
        std::string composeItem(); 
        double getPrice(); 
        virtual ~CustomItem() {}; 
    private: 
        std::map<std::string, double> toppings; 
};

#endif 