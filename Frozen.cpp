//Frozen.cpp
#include "Frozen.h"

//Constructors
Frozen::Frozen() : GroceryItem() {}
Frozen::Frozen(string name, double price, int quantity) : 
	GroceryItem(name, price, quantity) {}

//toString for ease of printing and polymorphism
string Frozen::toString() {
	string priceStr = to_string(getPrice());
	string quantityStr = to_string(getQuantity());
	
	return getName() + " is a frozen item that costs " + priceStr + ". There are " + quantityStr + " in stock.\n";
}