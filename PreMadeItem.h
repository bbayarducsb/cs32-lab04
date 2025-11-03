#ifndef PREMADEITEM_H
#define PREMADEITEM_H

#include "IceCreamItem.h"

class PreMadeItem : public IceCreamItem {
    public: 
        PreMadeItem(std::string name, std::string size);
        std::string composeItem(); 
        double getPrice(); 
        virtual ~PreMadeItem() {}; 
    private:
        std::string name; 
};

#endif 