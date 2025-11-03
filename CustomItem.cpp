#include "CustomItem.h"
#include<string> 

CustomItem::CustomItem(std::string size) : IceCreamItem(size) {
    if(size == "small") {
        price = 3; 
    } else if (size == "medium") {
        price = 5;
    } else if (size == "large") {
        price = 6.5; 
    } else {
        price = -1; 
        exit(1);
    } 
}

void CustomItem::addTopping(std::string toppingType) {
    price+=0.4; 
    toppings[toppingType] += 1; 
}

std::string CustomItem::composeItem() {
    std::string result = ""; 
    result += "Custom Size: " + size + "\nToppings:\n";
    for (const auto& topping : toppings ) {
        result += topping.first + ": "; 
        result += std::to_string(topping.second).substr(0,1);
        result += " oz\n";
    } 
    result += "Price: $"; 
    result += std::to_string(price).substr(0, 4) + "\n"; 
    return result; 
}

double CustomItem::getPrice() {
    return price; 
}
