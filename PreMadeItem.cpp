#include "PreMadeItem.h"
#include<string> 

PreMadeItem::PreMadeItem(std::string name, std::string size) : IceCreamItem(size) {
    this->name = name; 
    if(size == "small") {
        price = 4; 
    } else if (size == "medium") {
        price = 6;
    } else if (size == "large") {
        price = 7.5; 
    } else {
        price = -1; 
        exit(1);
    } 
}

double PreMadeItem::getPrice() {
    return price; 
}

std::string PreMadeItem::composeItem() {
    std::string result; 
    result += "Pre-made Size: " + size + "\nPre-made Item: " + name + "\nPrice: $"; 
    result += std::to_string(price).substr(0, 4) + "\n"; 
    return result;
} 